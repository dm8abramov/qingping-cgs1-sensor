"""Check the decompiler index and every source resource against a known SnowApp."""
from hashlib import sha256
from pathlib import Path
import re
import sys
from resources import ROOT, PRIVATE, unpack, require, resource_source

data = Path(sys.argv[1]).read_bytes()
require(sha256(data).hexdigest() == (ROOT / 'expected.sha256').read_text().split()[0], 'SHA-256')
resources = unpack(data)
for name, raw in resources.items():
    if name != PRIVATE:
        require(resource_source(ROOT, name) == raw, name)
files = list((ROOT/'native').rglob('*.cpp'))
found = []
for path in files:
    for address in re.findall(r'^// 0x([0-9a-f]{8})  ', path.read_text(), re.M):
        found.append((address, str(path.relative_to(ROOT / 'native'))))
index = [line.split('\t', 3) for line in (ROOT / 'native/index.tsv').read_text().splitlines()[1:]]
require(sorted(found) == sorted((addr, path) for addr, _, path, _ in index), 'Incomplete function index')
require(len(found) == len(set(addr for addr, _ in found)) == 4446, 'Function count')
print(len(resources), 'resources,', len(found), 'native functions in', len(files), 'files. OK')
