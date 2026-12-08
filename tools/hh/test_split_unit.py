"""split_unit.py: one committed unit cut in two at a function (synthetic unit; compiles with IDO 7.1)."""
import unittest

import split_unit as SU

SRC = """#include "common.h"
typedef struct S { s32 a; f32 b; } S;
extern f32 func_80000500(f32);
extern s32 D_80001000;
#define ALIAS D_80001000

void func_80000100(S *p) {
    p->a = ALIAS;
}

void func_80000200(S *p) {
    p->b = func_80000500(1.5f) + D_80001000;
}

/* hh-owned-pool func_80000100 80002000 80002004 */
/* hh-owned-pool func_80000200 80002010 80002014 */
static const unsigned char rodata_80000100_80002000[] = {
    0x41, 0x00, 0x00, 0x00, 0x42, 0x00, 0x00, 0x00,
};
/* hh-rodata-layout [8,[[0,0,8]]] */
"""


class SplitUnitTest(unittest.TestCase):
    def test_split(self):
        old, new = SU.split_text(SRC, "file000", "80000100", 0x80000200, 0x80002004)
        self.assertIn("func_80000100", old)
        self.assertNotIn("void func_80000200", old)
        self.assertIn("void func_80000200", new)
        # what the moved function borrowed comes along: its struct, the prototype that keeps 1.5f a float
        self.assertIn("typedef struct S", new)
        self.assertIn("extern f32 func_80000500(f32);", new)
        self.assertIn("extern s32 D_80001000;", new)
        # the blob is cut at the new file's readonly start; pool lines follow their function; the plan goes
        self.assertIn("rodata_80000100_80002000[] = {\n    0x41, 0x00, 0x00, 0x00,\n};", old)
        self.assertIn("rodata_80000200_80002004[] = {\n    0x42, 0x00, 0x00, 0x00,\n};", new)
        self.assertIn("hh-owned-pool func_80000200", new)
        self.assertNotIn("hh-owned-pool func_80000200", old)
        self.assertNotIn("hh-rodata-layout", old + new)
        self.assertEqual(SU.compile_errors(new), [])

    def test_straddling_block_in_the_first_part(self):
        # a recipe placed before a function that stays, with bytes on both sides of the new readonly start
        # (file010/80206190: [last double of the first file][the next file's unread strings])
        blk = lambda path, rb: '/* hh-block %s {"functions":[],"rodata":[],"rodata_bytes":[%d,%d,%d],"rodata_section":".rodata"} */\n#pragma GLOBAL_ASM("%s")\n' % (path, rb[0], rb[1], rb[2], path)
        old = '#include "common.h"\n' + blk("asm/nonmatchings/s/80001000/_ro_regular_ab.s", (0x80002008, 0x2008, 0x18)) + "void f(void) {\n}\n"
        new = '#include "common.h"\nvoid g(void) {\n}\n'
        o, n = SU.cut_blocks(old, new, 0x80002010, "s", "80001800")
        self.assertIn(blk("asm/nonmatchings/s/80001000/_ro_regular_ab_lo.s", (0x80002008, 0x2008, 8)), o)
        self.assertNotIn("_ro_regular_ab.s", o)
        self.assertTrue(n.startswith('#include "common.h"\n' + blk("asm/nonmatchings/s/80001800/_ro_regular_ab_hi.s", (0x80002010, 0x2010, 0x10))))

    def test_alias_declarations_are_not_borrowed(self):
        text = "#define D_1 D_1__f\nextern s32 D_1;\n#undef D_1\nextern u8 D_1[];\n"
        names = [b for n, b in SU.top_level_types(text, []) if "D_1" in n]
        self.assertEqual(names, ["extern u8 D_1[];"])


if __name__ == "__main__":
    unittest.main()
