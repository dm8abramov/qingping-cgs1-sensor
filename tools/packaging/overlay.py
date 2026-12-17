"""Combine Qt resources by relative path. Keep the vendor's private example in the ELF."""
from pathlib import Path
from tempfile import TemporaryDirectory

from .resources import PRIVATE, ROOT, require

LOADER = Path('ScreenSaver/ScreenSaverPage.qml')
SUNRISE = Path('ScreenSaver/Sunrise/SunrisePage.qml')


def read_tree(directory):
    require(directory.is_dir() and not directory.is_symlink(), f'Missing resource tree: {directory}')
    files = {}
    for path in directory.rglob('*'):
        require(not path.is_symlink(), f'Unexpected symlink: {path}')
        if path.is_dir() or path.name == '.DS_Store':
            continue
        name = path.relative_to(directory)
        require(name != PRIVATE and path.is_file(), f'Invalid resource: {path}')
        files[name] = path.read_bytes()
    return files


def layers(vanilla=False):
    stock = read_tree(ROOT / 'stock/resources')
    overlay = {} if vanilla else read_tree(ROOT / 'src/resources')
    return stock, overlay


def for_qt(stock, overlay):
    """Expand new components into existing Qt slots, without changing either source tree."""
    unknown = overlay.keys() - stock.keys() - {SUNRISE}
    require(not unknown, f'No Qt slot or embedding rule for: {", ".join(map(str, sorted(unknown)))}')
    merged = stock | overlay
    loader = merged[LOADER]
    module = b'import "Sunrise"\n'
    instance = b'SunrisePage {}'
    if SUNRISE not in merged:
        require(module not in loader and instance not in loader, f'Missing component: {SUNRISE}')
        return merged

    # The stock tree is full. Only the loader occupies a resource slot in the executable.
    imports, separator, body = merged.pop(SUNRISE).partition(b'\n\n')
    require(separator and body.strip() and all(line in loader.splitlines() for line in imports.splitlines()),
            'SunrisePage imports must also be present in ScreenSaverPage')
    require(loader.count(module) == loader.count(instance) == 1, 'Expected one SunrisePage in the loader')
    merged[LOADER] = loader.replace(module, b'').replace(instance, body.rstrip())
    return merged


def prepare(files, dest):
    """Replace the generated preview as a whole so removed overrides cannot linger."""
    require(not dest.parent.is_symlink() and not dest.is_symlink()
            and (not dest.exists() or dest.is_dir()), f'Unsafe path: {dest}')
    dest.parent.mkdir(parents=True, exist_ok=True)
    with TemporaryDirectory(dir=dest.parent) as tmp:
        tree = Path(tmp) / 'resources'
        tree.mkdir()
        for name, blob in files.items():
            path = tree / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(blob)
        if dest.exists():
            dest.rename(Path(tmp) / 'previous')
        tree.rename(dest)
