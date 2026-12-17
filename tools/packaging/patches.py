"""Apply the independent groups of equal-size ARM replacements to a known SnowApp."""
import json

from .resources import ROOT, TABLES, require


def groups():
    return {path.stem: json.loads(path.read_text())
            for path in sorted((ROOT / 'src/patches').glob('*.json'))}


def apply_patches(image, patches):
    data = bytearray(image)
    for group, rows in patches.items():
        for patch in rows:
            offset = int(patch['va'], 16) - 0x10000
            before, after = bytes.fromhex(patch['before']), bytes.fromhex(patch['after'])
            end = offset + len(before)
            require(0 <= offset < end <= TABLES[''][0] and len(before) == len(after)
                    and data[offset:end] == image[offset:end] == before,
                    f"Invalid {group} patch at {patch['va']}")
            data[offset:end] = after
    return bytes(data)
