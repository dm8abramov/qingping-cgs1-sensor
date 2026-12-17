"""Group a Ghidra export by class without losing addresses, overloads or unnamed functions."""
from collections import defaultdict
from pathlib import Path
import argparse
import re
import subprocess

SYMBOL = re.compile(r'\b_Z[A-Za-z0-9_]+\b')


def dest_for(section, symbol, addr):
    if section == '.plt':
        return 'runtime/imports'
    if symbol.startswith('_GLOBAL__sub_'):
        name = re.sub(r'^_GLOBAL__sub_[ID]_', '', symbol).split('.')[0]
        return 'init/' + re.sub('[^A-Za-z0-9_-]', '_', name)
    name = re.sub(r'^.*?thunk to ', '', symbol).split('(', 1)[0].split('<', 1)[0]
    if '::' in name:
        cls = name.split('::')[0].split()[-1].strip('*&')
        if re.fullmatch('[A-Za-z_][A-Za-z0-9_]*', cls):
            return cls
    if symbol.startswith('FUN_'):
        return 'unidentified/address_' + addr[:4]
    if symbol == 'main':
        return 'main'
    return 'runtime/functions_' + addr[:4]


def generate(raw, out, demangler, override=None):
    records = []
    symbols = set()
    for line in (raw / 'index.tsv').read_text().splitlines():
        addr, section, status, mangled = line.split('\t', 3)
        if status != 'ok':
            raise ValueError(f'No pseudocode for {addr}')
        src = raw / (addr + '.c')
        if override and (override / src.name).exists():
            src = override / src.name
        code = src.read_text().strip()
        mangled = mangled.removeprefix('<EXTERNAL>::')
        symbols.add(mangled)
        symbols.update(SYMBOL.findall(code))
        records.append((addr, section, mangled, code))
    symbols = sorted(symbols)
    result = subprocess.run([demangler, '--no-strip-underscore'], input='\n'.join(symbols)+'\n',
                            text=True, capture_output=True, check=True).stdout.splitlines()
    if len(result) != len(symbols):
        raise ValueError('Demangler did not return one name per symbol')
    names = dict(zip(symbols, result))
    groups, paths = defaultdict(list), {}
    index = ['address\tsection\tsource\tsignature']
    for addr, section, mangled, code in records:
        name = names[mangled]
        key = dest_for(section, name, addr)
        path = paths.setdefault(key.casefold(), key + '.cpp')
        code = SYMBOL.sub(lambda m: names[m[0]].split('(',1)[0], code)
        code = '\n'.join(line.rstrip() for line in code.splitlines())
        groups[path].append(f'// 0x{addr}  {name}\n{code}\n')
        index.append(f'{addr}\t{section}\t{path}\t{name}')
    for path, content in groups.items():
        dest = out / path
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text('// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.\n\n' +
                        '\n'.join(content))
    (out / 'index.tsv').write_text('\n'.join(index)+'\n')
    print(len(records), 'functions,', len(groups), 'files')


if __name__ == '__main__':
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('export', type=Path)
    p.add_argument('destination', type=Path)
    p.add_argument('--demangler', default='llvm-cxxfilt')
    p.add_argument('--override', type=Path)
    args = p.parse_args()
    generate(args.export, args.destination, args.demangler, args.override)
