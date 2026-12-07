import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(src, fn="f"):
    return [h[0] for h in (RC.function_hits(src, fn) or []) if h[1] == "hard"]


class CommaMiddleOperands(unittest.TestCase):
    def test_middle_operand(self):
        self.assertIn("comma-assign", hard("void f(s32 a, s32 b) { s32 x; s32 y; g((x = a, y = b, x)); h(y); }"))

    def test_middle_operand_with_call(self):
        self.assertIn("comma-assign", hard("void f(s32 t) { s32 p; s32 q; g(1, (p = t * 4 + k(t), q = t, p), t); h(q); }"))

    def test_plain_call_args_not_flagged(self):
        self.assertNotIn("comma-assign", hard("void f(s32 a) { s32 x; x = a; g(x, a, x); }"))

    def test_comparison_not_flagged(self):
        self.assertNotIn("comma-assign", hard("void f(s32 a) { s32 x; if ((x == a) && g(a, x)) h(); }"))


if __name__ == "__main__":
    unittest.main()
