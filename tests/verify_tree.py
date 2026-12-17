"""Check the decompiler index and every public Qt resource against a known SnowApp."""
import argparse
from hashlib import sha256
from pathlib import Path
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from tools.packaging.overlay import for_qt, layers
from tools.packaging.resources import ROOT, PRIVATE, STOCK, unpack, require

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('image', type=Path)
parser.add_argument('--vanilla', action='store_true', help='expect the unmodified stock image')
args = parser.parse_args()
data = args.image.read_bytes()
expected = STOCK if args.vanilla else (ROOT / 'src/expected.sha256').read_text().split()[0]
require(sha256(data).hexdigest() == expected, 'SHA-256')
resources = unpack(data)
sources = for_qt(*layers(args.vanilla))
require(sources.keys() == resources.keys() - {PRIVATE}, 'Incomplete Qt resource tree')
for name, raw in sources.items():
    require(resources[name] == raw, name)
native = ROOT / 'stock/decompiled'
files = list(native.rglob('*.cpp'))
found = []
for path in files:
    for address in re.findall(r'^// 0x([0-9a-f]{8})  ', path.read_text(), re.M):
        found.append((address, str(path.relative_to(native))))
index = [line.split('\t', 3) for line in (native / 'index.tsv').read_text().splitlines()[1:]]
require(sorted(found) == sorted((addr, path) for addr, _, path, _ in index), 'Incomplete function index')
require(len(found) == len(set(addr for addr, _ in found)) == 4446, 'Function count')
print('Vanilla' if args.vanilla else 'Custom', len(resources), 'resources,', len(found),
      'native functions in', len(files), 'files. OK')
