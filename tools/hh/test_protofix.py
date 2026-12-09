"""protofix: a prototype's argument registers are counted the o32 way, so a correct 64-bit prototype is kept (12-09:
`extern u64 func_80026F58(u64, u64);` was taken for 2 of the 4 registers the asm reads and rewritten to `f();`
after every loop cycle, undoing registry_decls.py's sync with the unit)."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import protofix as P


class Arity(unittest.TestCase):
    def test_words(self):
        self.assertEqual(P.arity("extern void f(void);"), 0)
        self.assertEqual(P.arity("extern s32 f(s32, void *);"), 2)
        self.assertIsNone(P.arity("extern s32 f();"))
        self.assertIsNone(P.arity("extern s32 f(f32);"))

    def test_64bit_takes_an_aligned_pair(self):
        self.assertEqual(P.arity("extern u64 func_80026F58(u64, u64);"), 4)
        self.assertEqual(P.arity("extern f64 func_80034C24(u64);"), 2)
        self.assertEqual(P.arity("extern void f(s32, s64);"), 4)               # $a1 skipped
        self.assertEqual(P.arity("extern void f(s64 *, s32);"), 2)             # pointer: one register
        self.assertEqual(P.arity("extern void f(unsigned long long a);"), 2)

    def test_struct_by_value_unknown(self):
        self.assertIsNone(P.arity("extern void f(struct Foo);"))


class Plan(unittest.TestCase):
    """A correct 64-bit prototype of an unmatched callee is not 'repaired'; a short one still is."""
    def setUp(self):
        self.feats, self.entries = P.FEATS, P.S.entries
        P.FEATS = {("segX", "func_80026F58"): dict(args=4, v0=[]), ("segX", "func_80000100"): dict(args=2, v0=[])}
        P.S.entries = lambda seg, cf: []

    def tearDown(self):
        P.FEATS, P.S.entries = self.feats, self.entries

    def test(self):
        snip = ("extern u64 func_80026F58(u64, u64);\nextern s32 func_80000100(s32);\n"
                "u64 func_80000000(u64 a) {\n    return func_80026F58(a, 0x40) + func_80000100(1);\n}\n")
        self.assertEqual(P.plan("segX", "80000000", {"func_80000000": snip}, {"func_80000000"}),
                         {"func_80000100": "extern s32 func_80000100();"})


if __name__ == "__main__":
    unittest.main()
