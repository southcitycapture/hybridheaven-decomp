"""Earlier same-unit references, worker stand-ins and unit storage (opus-as1land, 2026-12-01).
Run with `. ./env.sh; python -m unittest discover -s tools/hh -p test_as1_land.py`."""
import json, os, tempfile, unittest
from pathlib import Path
from unittest.mock import patch

import reconcile_frozen as R
import bss_layout
S = R.S

UNIT = '''#include "common.h"

#define func_80000100 func_80000100__func_80000000
extern void func_80000100(s32, s32);
extern void gobjSetMidProc(s32, void *);

void func_80000000(s32 arg0) {
    gobjSetMidProc(arg0, func_80000100);
}
#undef func_80000100

#pragma GLOBAL_ASM("asm/nonmatchings/test/80000000/func_80000100.s")

#define func_80000100 func_80000100__func_80000200
extern void func_80000100(s32, s32);
void func_80000200(s32 arg0) {
    gobjSetMidProc(arg0, func_80000100);
}
#undef func_80000100
'''
SNIPPET = '''void func_80000100(s32 arg0, s32 arg1) {
    use(arg0, arg1);
}
'''


class RealEarlierRefsTests(unittest.TestCase):
    def loc(self, text):
        return next(i for i, l in enumerate(text.splitlines()) if 'func_80000100.s' in l), [], []

    def test_releases_only_earlier_neighbour_aliases_and_keeps_their_declaration(self):
        variants = dict(R.real_earlier_refs(UNIT, 'func_80000100', SNIPPET, self.loc(UNIT)))
        self.assertEqual(set(variants), {'real-refs', 'real-refs-decl'})
        self.assertIn('extern void func_80000100(s32 arg0, s32 arg1);',
                      variants['real-refs-decl'].split('func_80000100.s')[0])
        real = variants['real-refs']
        before, after = real.split('func_80000100.s')
        self.assertNotIn('func_80000100__func_80000000', before)
        self.assertNotIn('#undef func_80000100', before)
        self.assertIn('extern void func_80000100(s32, s32);', before)
        self.assertIn('#define func_80000100 func_80000100__func_80000200', after)    # later regions keep theirs
        self.assertIn('#undef func_80000100', after)

    def test_differing_declaration_gets_a_prototype_variant(self):
        unit = UNIT.replace('extern void func_80000100(s32, s32);\nextern void gobjSetMidProc',
                            'extern s32 func_80000100();\nextern void gobjSetMidProc', 1)
        variants = dict(R.real_earlier_refs(unit, 'func_80000100', SNIPPET, self.loc(unit)))
        self.assertIn('extern s32 func_80000100();', variants['real-refs'].split('func_80000100.s')[0])
        self.assertIn('extern void func_80000100(s32 arg0, s32 arg1);',
                      variants['real-refs-decl'].split('func_80000100.s')[0])

    def test_use_before_any_declaration_gets_the_units_declaration_first(self):
        unit = UNIT.replace('extern void func_80000100(s32, s32);\nextern void gobjSetMidProc',
                            'extern void gobjSetMidProc', 1)
        real = dict(R.real_earlier_refs(unit, 'func_80000100', SNIPPET, self.loc(unit)))['real-refs']
        lines = real.splitlines()
        decl = lines.index('extern void func_80000100(s32, s32);')    # the later region's form
        use = next(i for i, l in enumerate(lines) if 'gobjSetMidProc(arg0, func_80000100)' in l)
        self.assertLess(decl, use)

    def test_nothing_without_an_earlier_alias_region(self):
        unit = UNIT.replace('#define func_80000100 func_80000100__func_80000000\n', '', 1)
        unit = unit.replace('}\n#undef func_80000100\n\n#pragma', '}\n\n#pragma', 1)
        self.assertEqual(list(R.real_earlier_refs(unit, 'func_80000100', SNIPPET, self.loc(unit))), [])
        self.assertEqual(list(R.real_earlier_refs(UNIT, 'func_80000100', SNIPPET, None)), [])


class StandinTests(unittest.TestCase):
    def test_drops_a_commented_reference_standin(self):
        attempt = ('#include "context.h"\n\ntypedef int T;\n\n/* Stand-in for the earlier reference.\n'
                   '   Not part of the function. */\nvoid func_80000100_Ref(s32 arg0) {\n'
                   '    gobjSetMidProc(arg0, func_80000100);\n}\n\n' + SNIPPET)
        out = R.drop_standins(attempt, 'func_80000100')
        self.assertNotIn('_Ref', out)
        self.assertNotIn('Stand-in', out)
        self.assertIn('typedef int T;', out)
        self.assertIn(SNIPPET, out)

    def test_keeps_code_before_and_helpers_that_do_not_reference_the_function(self):
        attempt = ('s32 x; /* note */\nvoid func_80000100_helper(void) {\n    other();\n}\n' + SNIPPET)
        self.assertEqual(R.drop_standins(attempt, 'func_80000100'), attempt)
        attempt = 's32 x; /* note */\nvoid func_80000100_Ref(void) {\n    f(func_80000100);\n}\n' + SNIPPET
        self.assertEqual(R.drop_standins(attempt, 'func_80000100'), 's32 x; /* note */\n' + SNIPPET)


class StorageTests(unittest.TestCase):
    BLOCK = 's32 D_80000010;\ns32 D_80000018[3];'

    def test_adopt_storage_aliases_only_clashing_declarations(self):
        text = ('#include "common.h"\n\nextern s32 D_80000010;\nextern u8 D_80000018;\n'
                'void func_80000000(void) { D_80000010 = D_80000018; }\n')
        out = R.adopt_storage(text, self.BLOCK, bss_layout.storage_lines(self.BLOCK))
        self.assertTrue(out.startswith('#include "common.h"\n' + bss_layout.STORAGE_BEGIN + '\n'))
        self.assertIn('#define D_80000018 D_80000018__unit\n', out)
        self.assertNotIn('D_80000010__unit', out)
        self.assertTrue(out.endswith('#undef D_80000018\n'))
        self.assertIsNone(bss_layout.storage_problem(out, self.BLOCK))
        self.assertEqual(R.adopt_storage(out, self.BLOCK, bss_layout.storage_lines(self.BLOCK)), out)
        self.assertIsNotNone(bss_layout.storage_problem(text, self.BLOCK))

    def test_bss_entries_name_storage_and_claimant(self):
        with tempfile.TemporaryDirectory() as td:
            Path(td, 'tools/hh/bss_storage/seg').mkdir(parents=True)
            Path(td, 'tools/hh/bss_storage/seg/80000000.c').write_text(self.BLOCK + '\n')
            Path(td, 'tools/hh/bss_splits.json').write_text(json.dumps({
                'seg/80000000': {'span': ['0x80000010', '0x40'], 'function': 'func_80000000',
                                 'storage': 'tools/hh/bss_storage/seg/80000000.c',
                                 'symbols': {'D_80000010': '0x4', 'D_80000018': '0xC'}},
                'seg/80000100': ['0x80000050', '0x10']}))
            cwd = os.getcwd(); os.chdir(td)
            try:
                self.assertEqual(bss_layout.claimants(), {('seg', '80000000'): 'func_80000000'})
                self.assertEqual(bss_layout.storage_blocks(), {('seg', '80000000'): self.BLOCK})
                Path(td, 'tools/hh/bss_storage/seg/80000000.c').write_text('s32 D_80000010 = 1;\n')
                with self.assertRaisesRegex(ValueError, 'uninitialized'):
                    bss_layout.storage_blocks()
            finally:
                os.chdir(cwd)
        self.assertTrue(bss_layout.landing_pending('func_80000000', {'func_80000004'}))
        self.assertFalse(bss_layout.landing_pending('func_80000000', {'func_80000000'}))
        self.assertFalse(bss_layout.landing_pending(None, set()))


if __name__ == '__main__':
    unittest.main()
