"""literalize.py: named reads of late float/double constants become the literals they were (synthetic unit)."""
import unittest

import literalize as L

SRC = ("extern f32 D_80100000;\n"
       "#define D_80100008 D_80100008__f\n"
       "extern f64 D_80100008;\n"
       "extern f32 D_80100010;\n"
       "void f(f32 *p) { p[0] = D_80100000; p[1] = (D_80100008) * 2; }\n"
       "#undef D_80100008\n"
       "void g(f32 *p) { p[2] = D_80100010; h(&D_80100010); }\n")
ITEMS = {"D_80100000": ("float", "C3E88000"), "D_80100008": ("double", "3FC999999999999A"),
         "D_80100010": ("float", "3E4CCCCD")}


class LiteralizeTest(unittest.TestCase):
    def test_literals(self):
        self.assertEqual(L.literal("float", "C3E88000"), "(-465.0f)")
        self.assertEqual(L.literal("float", "3E4CCCCD"), "0.2f")
        self.assertEqual(L.literal("double", "3FC999999999999A"), "0.2")

    def test_plain_reads_only(self):
        text, done = L.literalize_text(SRC, ITEMS)
        self.assertEqual(done, ["D_80100000", "D_80100008"])
        self.assertIn("p[0] = (-465.0f);", text)
        self.assertIn("p[1] = (0.2) * 2;", text)
        self.assertNotIn("D_80100008", text)            # declaration and alias define go with the last use
        self.assertIn("extern f32 D_80100010;", text)   # its address is taken: left alone

    def test_array_of_one_read_as_index_zero(self):
        src = ("extern f32 D_80100020[];\nextern f32 D_80100024[];\n"
               "void k(f32 *p) { p[0] = D_80100020[0] * 2.0f; p[1] = D_80100024[1]; }\n")
        items = {"D_80100020": ("float", "3E4CCCCD"), "D_80100024": ("float", "3E4CCCCD")}
        text, done = L.literalize_text(src, items)
        self.assertEqual(done, ["D_80100020"])
        self.assertIn("p[0] = 0.2f * 2.0f;", text)
        self.assertNotIn("D_80100020", text)
        self.assertIn("D_80100024[1]", text)            # indexed past [0]: a real array, left alone

    def test_retained_late_pieces_go(self):
        src = ("static const f32 D_80100030__rodata[] = {0.1f};\nstatic const f64 D_80100038__rodata[] = {150.0};\n"
               "static const f64 D_80100040__rodata[] = {150.0};\n"
               "void m(f64 *p) { *p = D_80100038__rodata[0]; }\n")
        items = {"D_80100030": ("float", "3DCCCCCD"), "D_80100038": ("double", "4062C00000000000"),
                 "D_80100040": ("double", "4062C00000000000")}
        text = L.drop_retained(src, items)
        self.assertNotIn("D_80100030", text)
        self.assertNotIn("D_80100040", text)
        self.assertIn("D_80100038__rodata[] = {150.0}", text)     # still read: stays
