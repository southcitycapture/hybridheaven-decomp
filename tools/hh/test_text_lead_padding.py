"""Zero blocks before a code segment's first object (tools/hh/text_lead_padding.json, gen_splat.py): padding, not a
function. Checks the repo's own layout; the ROM part is skipped without build/expanded.bin."""
import json
from pathlib import Path
import re
import unittest

ROOT = Path(__file__).resolve().parents[2]


def segments():
    """{segment: (start, vram, subsegment lines)} of the code segments in hybridheaven.yaml."""
    text = (ROOT / 'hybridheaven.yaml').read_text()
    out = {}
    for name, start, vram, body in re.findall(r'  - name: (\w+)\n    type: code\n    start: (0x[0-9A-F]+)\n    vram: (0x[0-9A-F]+)\n'
                                              r'(?:    .*\n)*?    subsegments:\n((?:      - .*\n)+)', text):
        out[name] = (int(start, 16), int(vram, 16), body.splitlines())
    return out


class LeadPaddingTests(unittest.TestCase):
    def test_lead_pads_are_zero_unreferenced_and_split_as_pad(self):
        lead = json.loads((ROOT / 'tools/hh/text_lead_padding.json').read_text())
        splits = json.loads((ROOT / 'tools/hh/file_splits.json').read_text())
        segs = segments()
        img = (ROOT / 'build/expanded.bin').read_bytes() if (ROOT / 'build/expanded.bin').exists() else None
        for seg, size in lead.items():
            start, vram, subs = segs[seg]
            self.assertEqual(size % 16, 0)
            self.assertEqual(int(splits[seg][0], 16), start + size, seg)          # first object right after the pad
            self.assertEqual(subs[0].strip(), '- [0x%X, pad]' % start, seg)       # a splat pad, not a c subsegment
            self.assertIn('c, %s/%08X]' % (seg, vram + size), subs[1], seg)
            self.assertFalse((ROOT / 'src' / seg / ('%08X.c' % vram)).exists(), seg)   # no source unit for it
            if img is not None:
                self.assertEqual(img[start:start + size], bytes(size), seg)
            # nothing in the segment's own data refers to the padding; its handler table starts at the first object
            data = ''.join(p.read_text() for p in (ROOT / 'asm/data/data' / seg).glob('*.s')) \
                if (ROOT / 'asm/data/data' / seg).is_dir() else ''
            for off in range(0, size, 4):
                self.assertNotIn('%08X */ .word func_%08X' % (vram + off, vram + off), data)
                self.assertNotIn('.word func_%08X\n' % (vram + off), data)


if __name__ == '__main__':
    unittest.main()
