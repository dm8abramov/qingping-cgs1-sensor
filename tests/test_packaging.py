"""Offline regression tests for the stock image, overlay and patch groups."""
from pathlib import Path
import sys
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from build import build_app, write_build
from tools.packaging.overlay import LOADER, SUNRISE, for_qt, layers, prepare, read_tree
from tools.packaging.patches import apply_patches, groups
from tools.packaging.resources import DEFAULT_STOCK, PRIVATE, ROOT, original, unpack
from tools.patches.mqtt import changes


class PackagingTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.image = original()
        cls.stock, cls.overlay = layers()

    def test_vanilla_is_byte_identical(self):
        image, modified = build_app(self.image, *layers(vanilla=True), vanilla=True)
        self.assertEqual(modified, [])
        self.assertTrue(image == (ROOT / 'stock/SnowApp').read_bytes())

    def test_stock_cannot_be_modified_even_under_an_override(self):
        changed = self.stock | {LOADER: b'changed'}
        with self.assertRaisesRegex(ValueError, 'stock/resources'):
            build_app(self.image, changed, self.overlay, vanilla=False)

    def test_preview_removes_stale_overrides(self):
        with TemporaryDirectory() as tmp:
            dest = Path(tmp) / 'resources'
            prepare(self.stock | self.overlay, dest)
            self.assertEqual((dest / LOADER).read_bytes(), self.overlay[LOADER])
            self.assertTrue((dest / SUNRISE).is_file())
            self.assertFalse((dest / PRIVATE).exists())
            prepare(self.stock, dest)
            self.assertEqual(read_tree(dest), self.stock)

    def test_sunrise_embedded_and_vendor_example_preserved(self):
        overlay = self.overlay | {Path('main.qml'): self.stock[Path('main.qml')] + b'\n'}
        image, _ = build_app(self.image, self.stock, overlay, vanilla=False)
        resources = unpack(image)
        self.assertNotIn(SUNRISE, resources)
        self.assertIn(self.overlay[SUNRISE].split(b'\n\n', 1)[1].strip(), resources[LOADER])
        self.assertEqual(resources[Path('main.qml')], overlay[Path('main.qml')])
        self.assertTrue(resources[PRIVATE] == unpack(self.image)[PRIVATE])

    def test_unmapped_component_is_rejected(self):
        with self.assertRaisesRegex(ValueError, 'New.qml'):
            for_qt(self.stock, {Path('New.qml'): b'Item {}'})

    def test_patch_generator_and_invalid_bytes(self):
        self.assertEqual(changes(self.image), groups()['mqtt'])
        first = groups()['wifi'][0]
        with self.assertRaisesRegex(ValueError, 'Invalid wifi patch'):
            apply_patches(self.image, {'wifi': [first | {'before': first['after']}]})

    def test_protect_inputs(self):
        with TemporaryDirectory() as tmp, patch('build.ROOT', Path(tmp)):
            with self.assertRaisesRegex(ValueError, 'overwrite'):
                write_build(Path(tmp) / 'stock', self.image, None, DEFAULT_STOCK)
            source = Path(tmp) / 'SnowApp'
            source.write_bytes(b'wrong version')
            with self.assertRaisesRegex(ValueError, 'Expected original'):
                original(source)
            with self.assertRaisesRegex(ValueError, 'Unsafe target'):
                write_build(source.parent, self.image, None, source)


if __name__ == '__main__':
    unittest.main()
