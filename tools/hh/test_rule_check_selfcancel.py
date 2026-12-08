import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(src, fn="f"):
    return [h[0] for h in (RC.function_hits(src, fn) or []) if h[1] == "hard"]


class SelfCancel(unittest.TestCase):
    def test_flags_literal_minus_itself(self):
        self.assertIn("self-cancel", hard("void f(f64 t) { f64 z; z = 1.0 - 1.0; g(z * t); }"))

    def test_flags_in_product(self):
        self.assertIn("self-cancel", hard("void f(f64 t) { g(t * (2.5f - 2.5f)); }"))

    def test_different_literals_not_flagged(self):
        self.assertNotIn("self-cancel", hard("void f(f64 t) { g(t * (2.0 - 1.0)); }"))

    def test_scaled_index_not_flagged(self):
        self.assertNotIn("self-cancel", hard("void f(s32 a) { s32 i; i = a * 5 - 5; g(i); }"))
        self.assertNotIn("self-cancel", hard("void f(s32 a) { g(*(s32 *)(a * 4 - 4)); }"))

    def test_identifier_digits_not_flagged(self):
        self.assertNotIn("self-cancel", hard("void f(s32 a1) { g(a1 - 1); }"))


if __name__ == "__main__":
    unittest.main()
