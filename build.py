#!/usr/bin/env python3
"""Build CGS1 SnowApp from the verified original, resource overrides and ARM patches."""
import argparse
from hashlib import sha256
import os
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory

from tools.packaging.overlay import for_qt, layers, prepare
from tools.packaging.patches import apply_patches, groups
from tools.packaging.resources import (
    DEFAULT_STOCK, PRIVATE, ROOT, STOCK, original, repack, require, unpack,
)

PLUGIN = ROOT / 'src/plugins/LocalMqtt'


def show_diff(stock, overlay):
    changed = sorted(name for name, data in overlay.items() if name in stock and data != stock[name])
    added = sorted(overlay.keys() - stock.keys())
    print(f'Modified resources ({len(changed)})')
    for name in changed:
        print('  M', name)
    print(f'Added components ({len(added)})')
    for name in added:
        print('  A', name)
    patches = groups()
    print(f'Native patches ({sum(map(len, patches.values()))})')
    for group, rows in patches.items():
        print(' ', group, len(rows))
    print('Plugin:', PLUGIN.name)


def build_app(image, stock, overlay, vanilla):
    resources = unpack(image)
    del resources[PRIVATE]
    require(stock == resources, 'stock/resources does not match SnowApp. Put changes in src/resources.')
    if not vanilla:
        image = apply_patches(image, groups())
    return repack(image, for_qt(stock, overlay))


def write_build(dest, result, sdk, source):
    dest = dest.resolve()
    for path in ('stock', 'src', 'local', 'backup', 'firmware', 'build/resources'):
        require(not dest.is_relative_to((ROOT / path).resolve()), 'Refusing to overwrite source files')
    target = dest / 'SnowApp'
    require(not target.is_symlink() and target != source.resolve(), 'Unsafe target')
    dest.mkdir(parents=True, exist_ok=True)
    with TemporaryDirectory(dir=dest) as scratch:
        tmp = Path(scratch)
        (tmp / 'SnowApp').write_bytes(result)
        if sdk is not None:
            module = dest / 'LocalMqtt'
            require(not module.is_symlink(), 'Unsafe module directory')
            require((sdk / 'moc').is_file(), 'Qt SDK missing. Set --sdk or use --app-only to verify just SnowApp.')
            subprocess.run(['bash', PLUGIN / 'build.sh', sdk.resolve(), tmp], check=True)
            module.mkdir(exist_ok=True)
            for name in ('liblocalmqtt.so', 'qmldir'):
                src = tmp / 'LocalMqtt' / name
                print(sha256(src.read_bytes()).hexdigest(), module / name)
                src.replace(module / name)
        (tmp / 'SnowApp').replace(target)
    return target


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    modes = parser.add_mutually_exclusive_group()
    modes.add_argument('--diff', action='store_true', help='list resource overrides, patches and plugin')
    modes.add_argument('--prepare', action='store_true', help='refresh the merged preview in build/resources')
    modes.add_argument('--vanilla', action='store_true', help='reproduce the original in build/vanilla without plugins')
    parser.add_argument('--stock', type=Path, default=DEFAULT_STOCK,
                        help='original, unmodified SnowApp (default: stock/SnowApp)')
    parser.add_argument('--out', type=Path, help='output directory for binaries (default: build/current or build/vanilla)')
    parser.add_argument('--verify', action='store_true', help='require this revision’s known SnowApp SHA-256')
    options = parser.add_mutually_exclusive_group()
    options.add_argument('--sdk', type=Path, help='CGS1 Qt 5.9 ARM SDK (default: local/qt-sdk)')
    options.add_argument('--app-only', action='store_true', help='skip building the QML plugin')
    args = parser.parse_args()
    build_options = args.verify or args.sdk or args.app_only or args.stock != DEFAULT_STOCK or args.out
    if (args.diff or args.prepare) and build_options:
        parser.error('--diff and --prepare are standalone operations')
    if args.vanilla and args.sdk:
        parser.error('--vanilla does not use a Qt SDK')

    os.umask(0o077)
    stock, overlay = layers(args.vanilla)
    if args.diff:
        show_diff(stock, overlay)
        return
    if args.prepare:
        dest = ROOT / 'build/resources'
        prepare(stock | overlay, dest)
        print(dest)
        return

    result, changes = build_app(original(args.stock), stock, overlay, args.vanilla)
    digest = sha256(result).hexdigest()
    if args.vanilla:
        require(digest == STOCK, 'Vanilla SnowApp differs from the original')
    elif args.verify:
        require(digest == (ROOT / 'src/expected.sha256').read_text().split()[0], 'Modified build')
    dest = args.out or ROOT / ('build/vanilla' if args.vanilla else 'build/current')
    sdk = None if args.vanilla or args.app_only else args.sdk or ROOT / 'local/qt-sdk'
    target = write_build(dest, result, sdk, args.stock)
    print(f'{len(changes)} modified resources')
    print(digest, target)


if __name__ == '__main__':
    main()
