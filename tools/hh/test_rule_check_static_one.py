import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(src, fn="f"):
    return [h[0] for h in (RC.function_hits(src, fn) or []) if h[1] == "hard"]


class StaticArrayOfOne(unittest.TestCase):
    def test_flags_one_element_static_read_as_zero(self):
        src = "static const f64 f_scale[] = {1000000.0};\nf32 f(f64 x) {\n    return x / f_scale[0];\n}\n"
        self.assertIn("static-array-of-one", hard(src))

    def test_flags_explicit_size_one(self):
        src = "static f32 k[1] = { 2.0f };\nf32 f(f32 x) {\n    return x * k[0];\n}\n"
        self.assertIn("static-array-of-one", hard(src))

    def test_real_table_not_flagged(self):
        src = "static const s32 tbl[] = {1, 2, 3};\ns32 f(s32 i) {\n    return tbl[0] + tbl[i];\n}\n"
        self.assertNotIn("static-array-of-one", hard(src))

    def test_indexed_elsewhere_not_flagged(self):
        src = "static s32 k[] = {5};\ns32 f(s32 i) {\n    return k[0] + k[i];\n}\n"
        self.assertNotIn("static-array-of-one", hard(src))


if __name__ == "__main__":
    unittest.main()
