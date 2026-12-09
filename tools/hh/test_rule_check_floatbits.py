import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def kinds(src, fn="f"):
    return {h[0]: h[1] for h in (RC.function_hits(src, fn) or [])}


class FloatBitsArg(unittest.TestCase):
    def test_flags_bit_pattern_argument(self):
        k = kinds("void f(void) { g(5120.0f, 7.0f, 0x40933333); }")
        self.assertEqual(k.get("float-bits-arg"), "hard")

    def test_flags_negative_and_decimal_spellings(self):
        self.assertIn("float-bits-arg", kinds("void f(void) { g(22.0f, 15.3f, -0x3E280000); }"))      # -27.0f
        self.assertIn("float-bits-arg", kinds("void f(void) { g(1, 1065353216); }"))                    # 1.0f
        self.assertIn("float-bits-arg", kinds("void f(void) { g(1, (s32)0x3DCCCCCD); }"))               # 0.1f

    def test_flags_through_a_file_macro(self):
        src = "#define PLACE(id, x) do { g(&(id), x); } while (0)\nvoid f(void) { PLACE(D_1, 0xC2780000); }"
        self.assertIn("float-bits-arg", kinds(src))

    def test_float_literal_not_flagged(self):
        k = kinds("void f(void) { g(5120.0f, 7.0f, 4.6f); }")
        self.assertNotIn("float-bits-arg", k); self.assertNotIn("float-bits-2.0", k)

    def test_two_point_zero_is_soft(self):
        k = kinds("void f(void) { g(1, 0x40000000); }")
        self.assertEqual(k.get("float-bits-2.0"), "soft"); self.assertNotIn("float-bits-arg", k)

    def test_addresses_masks_and_colours_not_flagged(self):
        for arg in ("0x80123450", "0xFF000000", "0x00FFFFFF", "0x04000000", "0xA4400010", "0x12340002", "0xFFFFFFFF",
                    "0x3F8", "0x7F000000", "1000000"):
            k = kinds("void f(void) { g(1, %s); }" % arg)
            self.assertNotIn("float-bits-arg", k, arg); self.assertNotIn("float-bits-2.0", k, arg)

    def test_unround_pattern_not_flagged(self):
        self.assertNotIn("float-bits-arg", kinds("void f(void) { g(1, 0x41234567); }"))     # 10.2044439..., not a literal

    def test_operand_of_an_expression_not_flagged(self):
        self.assertNotIn("float-bits-arg", kinds("void f(s32 a) { g(a | 0x41200000); }"))
        self.assertNotIn("float-bits-arg", kinds("void f(s32 a) { s32 x; x = 0x41200000; g(x & a); }"))

    def test_round_float_bits(self):
        self.assertEqual(RC.round_float_bits("0x3DCCCCCD"), "0.1")
        self.assertEqual(RC.round_float_bits("-0x3E280000"), "-27")
        self.assertIsNone(RC.round_float_bits("0x80000000"))
        self.assertIsNone(RC.round_float_bits("0x00000001"))


if __name__ == "__main__":
    unittest.main()
