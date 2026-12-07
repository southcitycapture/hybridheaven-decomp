"""12-07: dead #define/#undef blocks are removed without changing the macro state after them."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dead_macro_blocks as D


class Strip(unittest.TestCase):
    def test_dead_block(self):
        t = "int a;\n#define X X__f\n#define Y 1\n#undef Y\n#undef X\nint b;\n"
        self.assertEqual(D.strip(t), ("int a;\nint b;\n", 1, 4))

    def test_live_block_kept(self):
        t = "#define X 1\nint a = X;\n#undef X\n"
        self.assertEqual(D.strip(t), (t, 0, 0))

    def test_partial_undef_kept(self):
        t = "#define X 1\n#define Y 2\n#undef X\nint a = Y;\n"
        self.assertEqual(D.strip(t)[1], 0)

    def test_outer_definition_stays_undefined(self):
        # G was live before the block; the block ended with G undefined, and so must the cleaned text
        t = "#define G 1\nint a = G;\n#define G 2\n#define H 3\n#undef G\n#undef H\nint G;\n"
        new, blocks, gone = D.strip(t)
        self.assertEqual(new, "#define G 1\nint a = G;\n#undef G\nint G;\n")
        self.assertEqual((blocks, gone), (1, 3))

    def test_broken_continuation(self):
        t = "#define A 1\n#define UPD() \\\n#define B 2\n#undef A\n#undef UPD\n#undef B\nint x;\n"
        self.assertEqual(D.strip(t)[0], "int x;\n")

    def test_real_continuation_is_one_macro(self):
        t = "#define M(a) \\\n    f(a); \\\n    g(a)\n#undef M\nint x;\n"
        self.assertEqual(D.strip(t)[0], "int x;\n")
        t = "#define M(a) \\\n    f(a)\nvoid h(void) { M(1); }\n#undef M\n"
        self.assertEqual(D.strip(t)[1], 0)


if __name__ == "__main__":
    unittest.main()
