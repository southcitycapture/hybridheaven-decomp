import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import byte_offset_check as B


class Views(unittest.TestCase):
    def test_deref_becomes_a_field(self):
        new, structs, done, left = B.views("void f(void *arg0) {\n    *(s16 *)((u8 *)arg0 + 0x3C) = 0;\n}", "f")
        self.assertEqual((done, left), (1, 0))
        self.assertIn("((struct f_Off3C_1 *)arg0)->unk3C = 0;", new)
        self.assertEqual(structs, ["struct f_Off3C_1 { u8 pad[0x3C]; s16 unk3C; };"])

    def test_pointer_field_keeps_its_stars(self):
        new, structs, _, _ = B.views("void f(void *a) { t = *(u8 **) ((u8 *) a + 0x5C); }", "f")
        self.assertIn("t = ((struct f_Off5C_1 *)a)->unk5C;", new)
        self.assertEqual(structs, ["struct f_Off5C_1 { u8 pad[0x5C]; u8 * unk5C; };"])

    def test_parenthesized_cast_and_double_parentheses(self):
        new, structs, done, _ = B.views("void f(void *p) { *((s16 *) (((u8 *) p) + 0x12)) = 1; }", "f")
        self.assertEqual(done, 1)
        self.assertEqual(new, "void f(void *p) { *(&((struct f_Off12_1 *)p)->unk12) = 1; }")

    def test_one_view_for_repeated_reads_of_a_field(self):
        new, structs, done, _ = B.views("void f(O *a) { g(*(void **)((u8 *)a + 0xC)); h(*(void **)((u8 *)a + 0xC)); i(*(s32 *)((u8 *)a + 0xC)); }", "f")
        self.assertEqual(done, 3)
        self.assertEqual(sorted(structs), ["struct f_OffC_1 { u8 pad[0xC]; s32 unkC; };", "struct f_OffC_2 { u8 pad[0xC]; void * unkC; };"])
        self.assertEqual(new.count("struct f_OffC_2 *"), 2)

    def test_address_as_value(self):
        new, structs, _, _ = B.views("void f(O *v) { g(id, (u8 *)v + 6); h((u32 *)((u8 *)v + 0xD8)); }", "f")
        self.assertIn("g(id, &((struct f_Off6_2 *)v)->unk6);", new)
        self.assertIn("h(&((struct f_OffD8_1 *)v)->unkD8);", new)
        self.assertEqual(structs, ["struct f_Off6_2 { u8 pad[0x6]; u8 unk6; };", "struct f_OffD8_1 { u8 pad[0xD8]; u32 unkD8; };"])

    def test_direct_deref_of_the_byte_pointer_keeps_its_signedness(self):
        new, structs, _, _ = B.views("void f(O *a) { g(t[*((s8 *) a + 0x97)]); }", "f")
        self.assertIn("t[*(&((struct f_Off97_1 *)a)->unk97)]", new)
        self.assertEqual(structs, ["struct f_Off97_1 { u8 pad[0x97]; s8 unk97; };"])

    def test_void_pointer_cast_stays(self):
        new, structs, _, _ = B.views("void f(O *v) { g((void *)((u8 *)v + 8)); }", "f")
        self.assertIn("g((void *)(&((struct f_Off8_1 *)v)->unk8));", new)
        self.assertEqual(structs, ["struct f_Off8_1 { u8 pad[0x8]; u8 unk8; };"])

    def test_member_chain_base_and_offset_zero(self):
        new, structs, _, _ = B.views("void f(O *a) { x = *(f32 *)((u8 *)a->unk2C->unk30 + 0); }", "f")
        self.assertIn("x = ((struct f_Off0_1 *)a->unk2C->unk30)->unk0;", new)
        self.assertEqual(structs, ["struct f_Off0_1 { f32 unk0; };"])

    def test_scaled_sum_is_left_alone(self):
        new, structs, done, left = B.views("void f(u8 *a, s32 i) { x = *(s32 *)((u8 *)a + 4 * i); }", "f")
        self.assertEqual((done, left, structs), (0, 1, []))

    def test_multiplied_deref_is_not_taken_for_a_dereference(self):
        new, _, done, _ = B.views("void f(O *v, s32 n) { x = n * (s32 *)((u8 *)v + 8); }", "f")
        self.assertIn("n * &((struct f_Off8_1 *)v)->unk8", new)


if __name__ == "__main__":
    unittest.main()
