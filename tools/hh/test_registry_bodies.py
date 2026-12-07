"""registry_bodies: a snippet takes the definition its unit builds, and nothing else of it changes."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
import srcbuild as S
sys.argv = _argv
import registry_bodies as B

SRC = "\n".join([
    '#include "common.h"',
    '#define D_80000500 D_80000500__func_80000000',
    'extern f32 D_80000500;',
    'extern const f32 D_80000600__load_func_80000000;',
    'f32 func_80000000(f32 arg0) {',
    '    return arg0 * 90.0 + D_80000600__load_func_80000000 + D_80000500;',
    '}',
    '#undef D_80000500',
    's32 func_80000010(void) {',
    '    return 1;',
    '}', ''])


class Synced(unittest.TestCase):
    def items(self): return S.skeleton_items(SRC, {})

    def test_same_definition(self):
        snip = "s32 func_80000010(void)\n{\n    return 1;\n}\n"                # whitespace is not a difference
        self.assertEqual(B.synced(snip, "func_80000010", self.items(), S), (None, ""))

    def test_definition_replaced_with_the_declaration_it_now_needs(self):
        snip = ("extern f32 D_80000500;\nextern f32 D_80000700;\n"
                "f32 func_80000000(f32 arg0) {\n    return arg0 * D_80000700 + 1.5f + D_80000500;\n}\n")
        new, why = B.synced(snip, "func_80000000", self.items(), S)
        self.assertEqual(why, "differs")
        self.assertIn("return arg0 * 90.0 + D_80000600__load_func_80000000 + D_80000500;", new)
        self.assertIn("extern const f32 D_80000600__load_func_80000000;", new)   # new name: declared from the source
        self.assertEqual(new.count("extern f32 D_80000500;"), 1)                  # known name: the snippet's own stays
        self.assertTrue(new.startswith("extern f32 D_80000500;\nextern f32 D_80000700;\n"))
        self.assertEqual(B.synced(new, "func_80000000", self.items(), S), (None, ""))

    def test_not_in_the_unit(self):
        self.assertEqual(B.synced("void func_80000020(void) {\n}\n", "func_80000020", self.items(), S)[1],
                         "not defined in the unit")


if __name__ == "__main__":
    unittest.main()
