#!/usr/bin/env python3
"""Build a local SnowApp from the editable resource tree and verified native changes."""
import argparse
from hashlib import sha256
import json
import os
from pathlib import Path
from tools.resources import ROOT, original, repack, require


def native(image):
    data = bytearray(image)
    for patch in json.loads((ROOT / 'native/patches.json').read_text()):
        offset = int(patch['va'], 16) - 0x10000
        before, after = bytes.fromhex(patch['before']), bytes.fromhex(patch['after'])
        require(0 <= offset < 0x2aea48 and len(before) == len(after) > 0 and
                data[offset:offset+len(before)] == before, patch['va'])
        data[offset:offset+len(after)] = after
    return bytes(data)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--stock', type=Path, help='original, unmodified SnowApp')
    parser.add_argument('--out', type=Path, default=ROOT / 'build/current')
    parser.add_argument('--verify', action='store_true', help='require this revision’s known SHA-256')
    args = parser.parse_args()
    os.umask(0o077)
    result, changes = repack(native(original(args.stock)), ROOT)
    digest = sha256(result).hexdigest()
    if args.verify:
        require(digest == (ROOT / 'expected.sha256').read_text().split()[0], 'Modified build')
    dest = args.out.resolve()
    for path in [ROOT / 'backup', ROOT / 'firmware', ROOT / 'local/original']:
        require(path.resolve() not in [dest, *dest.parents], 'Refusing to overwrite original files')
    target = dest / 'SnowApp'
    require(not target.is_symlink() and (not args.stock or target != args.stock.resolve()), 'Unsafe target')
    dest.mkdir(parents=True, exist_ok=True)
    tmp = dest / ('.app-' + str(os.getpid()))
    with tmp.open('xb') as f:
        f.write(result)
    tmp.replace(target)
    print(f'{len(changes)} modified resources')
    print(digest, target)


if __name__ == '__main__':
    main()
