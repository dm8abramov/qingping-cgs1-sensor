"""Read and replace the four embedded Qt resource collections of SnowApp 4.1.8_0287."""
from dataclasses import dataclass
from hashlib import sha256
from pathlib import Path
import json
import struct
import zlib

ROOT = Path(__file__).resolve().parents[2]
MANIFEST = json.loads((ROOT / 'stock/manifest.json').read_text())
STOCK = MANIFEST['sha256']
DEFAULT_STOCK = ROOT / 'stock/SnowApp'
# File offsets of the tree, name table and data, followed by verified capacity and count.
TABLES = {
    '': (0x2aea48, 0x2b0060, 0x2b1ea8, 0x2f56c, 197),
    'assets/files': (0x2e1418, 0x2e1460, 0x2e14a8, 0xefc, 2),
    'assets/images': (0x2e23a8, 0x2e3980, 0x2e4e40, 0x96d09, 216),
    'assets/translations': (0x37bb50, 0x37bbf0, 0x37bc90, 0x20735, 6),
}
PRIVATE = Path('assets/files/third_demo.json')


def require(ok, message):
    if not ok:
        raise ValueError(message)


def original(source=DEFAULT_STOCK):
    data = Path(source).read_bytes()
    require(sha256(data).hexdigest() == STOCK, f'Expected original CGS1 SnowApp {MANIFEST["version"]}')
    return data


@dataclass
class Entry:
    path: Path
    pos: int
    offset: int
    compressed: int
    payload: bytes

    def unpack(self):
        if not self.compressed:
            return self.payload
        raw = zlib.decompress(self.payload[4:])
        require(len(raw) == struct.unpack_from('>I', self.payload)[0], self.path)
        return raw


def collection(data, prefix):
    tree, names, base, size, count = TABLES[prefix]
    found = []

    def walk(index, path):
        pos = tree + index * 22
        require(pos + 22 <= names, 'Invalid Qt tree')
        name, flags, x, y = struct.unpack_from('>IHII', data, pos)
        if index:
            start = names + name
            length, = struct.unpack_from('>H', data, start)
            key = data[start+6:start+6+2*length].decode('utf-16be')
            require(key and Path(key).name == key and key not in ('.','..'), key)
            path /= key
        if flags == 2:
            for child in range(y, x + y):
                walk(child, path)
        else:
            length, = struct.unpack_from('>I', data, base+y)
            require(flags in (0,1) and y+4+length <= size, path)
            found.append(Entry(path, pos, y, flags, data[base+y+4:base+y+4+length]))

    walk(0, Path(prefix))
    require(len(found) == len({f.path for f in found}) == len({f.offset for f in found}) == count, prefix)
    return sorted(found, key=lambda x: x.offset)


def unpack(data):
    return {entry.path: entry.unpack() for prefix in TABLES for entry in collection(data, prefix)}


def compress(blob):
    return struct.pack('>I', len(blob)) + zlib.compress(blob, 9)


def repack(image, sources):
    wanted = unpack(image)
    require(sources.keys() == wanted.keys() - {PRIVATE}, 'Qt resource paths do not match SnowApp')
    modified = []
    data = bytearray(image)
    for prefix, (tree, names, base, size, _) in TABLES.items():
        entries = collection(image, prefix)
        changed = []
        for e in entries:
            if e.path == PRIVATE:
                # Keep the vendor MQTT example in the ELF without exporting it to the resource tree.
                continue
            blob = sources[e.path]
            if blob == wanted[e.path]:
                continue
            wanted[e.path] = blob
            changed.append(e.path)
            compressed = compress(blob)
            e.compressed = int(len(compressed) < len(blob))
            e.payload = compressed if e.compressed else blob
            struct.pack_into('>Q', data, e.pos+14, 1797528000000)
        if not changed:
            continue
        modified += changed
        total = sum(len(e.payload)+4 for e in entries)
        # Match Qt's existing layout. Recompress additional files only to fit the section.
        candidates = sorted(((len(e.payload)-len(compress(e.payload)), e.offset, e)
                             for e in entries if not e.compressed), reverse=True)
        for saving, _, e in candidates:
            if total <= size or saving <= 0:
                break
            e.payload = compress(e.payload)
            e.compressed = 1
            total -= saving
        require(total <= size, f'{prefix or "QML"} exceeds available space by {total-size} bytes')
        packed = bytearray()
        for e in entries:
            struct.pack_into('>H', data, e.pos+4, e.compressed)
            struct.pack_into('>I', data, e.pos+10, len(packed))
            packed += struct.pack('>I', len(e.payload)) + e.payload
        data[base:base+size] = packed.ljust(size, b'\0')
    require(len(data) == len(image) and unpack(data) == wanted, 'Qt round-trip mismatch')
    return bytes(data), modified
