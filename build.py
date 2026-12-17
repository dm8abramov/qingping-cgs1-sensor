#!/usr/bin/env python3
"""Build a local SnowApp from the editable resource tree and verified native changes."""
import argparse
from hashlib import sha256
import json
import os
import subprocess
from tempfile import TemporaryDirectory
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
    options = parser.add_mutually_exclusive_group()
    options.add_argument('--sdk', type=Path, default=ROOT / 'local/qt-sdk',
                         help='CGS1 Qt 5.9 ARM SDK for the LocalMqtt module')
    options.add_argument('--app-only', action='store_true', help='repack SnowApp without building the QML plugin')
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
    with TemporaryDirectory(dir=dest) as scratch:
        tmp = Path(scratch)
        (tmp / 'SnowApp').write_bytes(result)
        if not args.app_only:
            module = dest / 'LocalMqtt'
            require(not module.is_symlink(), 'Unsafe module directory')
            require((args.sdk / 'moc').is_file(), 'Qt SDK missing. Set --sdk or use --app-only to verify just SnowApp.')
            subprocess.run(['bash', ROOT / 'tools/mqtt/plugin.sh', args.sdk.resolve(), tmp], check=True)
            module.mkdir(exist_ok=True)
            for name in ('liblocalmqtt.so', 'qmldir'):
                src = tmp / 'LocalMqtt' / name
                print(sha256(src.read_bytes()).hexdigest(), module / name)
                src.replace(module / name)
        (tmp / 'SnowApp').replace(target)
    print(f'{len(changes)} modified resources')
    print(digest, target)


if __name__ == '__main__':
    main()
