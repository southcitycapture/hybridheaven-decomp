import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def soft(src, fn="f"):
    return [h[2] for h in (RC.function_hits(src, fn) or []) if h[0] == "const-local" and h[1] == "soft"]


def hard(src, fn="f"):
    return [h[0] for h in (RC.function_hits(src, fn) or []) if h[1] == "hard"]


class ConstLocal(unittest.TestCase):
    def test_float_local_read_once(self):
        src = "void f(O *o) { f32 deg = 0.8888889f; if (g()) { o->rot += (s16)((2048.0f * deg) / 90.0f); } }"
        self.assertEqual(soft(src), ["deg"])
        self.assertEqual(hard(src), [])

    def test_assigned_after_plain_declaration(self):
        self.assertEqual(soft("void f(void) { f32 k; s32 n; k = 1.5f; n = k * 30.0f; g(n); }"), ["k"])

    def test_constant_expression_initializer(self):
        self.assertEqual(soft("void f(O *o) { f32 speed = 80.0f / 90; o->r += (s16)(2048.0f * speed); }"), ["speed"])
        self.assertEqual(soft("void f(O *o) { f64 z = (f64)(1.0 - 1.0); o->r = o->t * z; }"), ["z"])
        self.assertEqual(soft("void f(O *o) { s32 n = -0x10; o->r = n; }"), ["n"])

    def test_read_twice_is_not_flagged(self):
        self.assertEqual(soft("void f(O *o) { f32 time = 3.0000002f; o->n = (f32)(u32)(time * 30.0f); g(4, 3, time); }"), [])

    def test_assigned_again_is_not_flagged(self):
        self.assertEqual(soft("void f(s32 a) { s32 r = 0; if (a) { r = 1; } g(r); }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 i = 0; while (g(i)) { i++; } }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 i = 0; do { h(); } while (++i < a); }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 r = 4; r += a; g(r); }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 r; r = a; r = 3; g(r); }"), [])

    def test_address_taken_is_not_flagged(self):
        self.assertEqual(soft("void f(void) { s32 n = 0; g(&n); }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 n = 3; g(a & n); }"), ["n"])

    def test_address_taken_through_a_cast_is_not_flagged(self):
        # 12-09: file009 func_801D1C44 `sp63 = 0; if (func_801CDF5C(arg0, (s32)&sp63) != 0)`: an out-parameter
        self.assertEqual(soft("void f(O *o) { s8 sp63; sp63 = 0; if (g(o, (s32)&sp63) != 0) { h(); } }"), [])
        self.assertEqual(soft("void f(O *o) { u8 sp5D; sp5D = 0; g(o, (s8 *)&sp5D); }"), [])
        self.assertEqual(soft("void f(O *o) { s32 n = 0; g(o, (Thing *)&n); }"), [])
        # a parenthesized operand before a binary `&` is still a read
        self.assertEqual(soft("void f(s32 a, s32 b) { s32 n = 3; g((a + b) & n); }"), ["n"])
        self.assertEqual(soft("void f(s32 a, s32 b) { s32 n = 3; g((a) & n); }"), ["n"])

    def test_not_a_constant(self):
        self.assertEqual(soft("void f(s32 a) { s32 n = a; g(n); }"), [])
        self.assertEqual(soft("void f(s32 a) { s32 n = 2 * a; g(n); }"), [])
        self.assertEqual(soft("void f(void) { u8 *p = 0; g(*p); }"), [])
        self.assertEqual(soft("void f(void) { s32 t[2] = { 1, 2 }; g(t[0]); }"), [])

    def test_comparison_is_a_read(self):
        self.assertEqual(soft("void f(s32 a) { s32 lim = 60; if (lim == a) { g(); } }"), ["lim"])

    def test_member_of_the_same_name_is_not_a_read(self):
        self.assertEqual(soft("void f(O *o) { s32 n = 3; o->n = 4; g(o->n, n); }"), ["n"])

    def test_read_through_a_file_macro_counts(self):
        src = "#define BOTH(x) ((x) + (x))\nvoid f(void) { s32 n = 3; g(BOTH(n)); }"
        self.assertEqual(soft(src), [])
        src = "#define SPEED deg\nvoid f(O *o) { f32 deg = 2.4f; o->r = SPEED * 2048.0f; }"
        self.assertEqual(soft(src), ["deg"])

    def test_plain_return_value_is_flagged_soft_only(self):
        src = "s32 f(void) { s32 ret = 0; g(); return ret; }"
        self.assertEqual(soft(src), ["ret"])
        self.assertEqual(hard(src), [])


if __name__ == "__main__":
    unittest.main()
