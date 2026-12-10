import os, re, sys, types, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import byte_offset_fields as F

# the two definition patterns of srcbuild, enough for one-function texts (importing srcbuild needs the build tree)
F.srcbuild = types.SimpleNamespace(
    DEFN=re.compile(r"^(?!extern\b)[A-Za-z_][\w\s\*]*?\b(f|g)\s*\([^;]*$"),
    KR_DEFN=re.compile(r"^[A-Za-z_][\w\s\*]*?\b(f|g)\s*\([^;{]*\)\s*(?:[^{};]*;)+\s*\{\s*$"))

OBJ = "typedef struct f_Obj {\n    u8 pad0[0x30];\n    s32 unk30;\n    u8 pad34[0xC];\n    f32 unk40;\n} f_Obj;\n"


def conv(text, fn="f", srcpre=""):
    new, edits, done, left = F.convert("seg", fn, text, False, srcpre)
    return new, edits, done, left


class Fields(unittest.TestCase):
    def test_field_goes_into_a_pad(self):
        new, edits, done, left = conv(OBJ + "void f(f_Obj *arg0) {\n    *(s16 *)((u8 *)arg0 + 0x3C) = 0;\n}\n")
        self.assertEqual((done, left), (1, []))
        self.assertIn("    arg0->unk3C = 0;", new)
        self.assertIn("    u8 pad34[0x8];\n    s16 unk3C;\n    u8 pad3E[0x2];\n    f32 unk40;", new)
        self.assertEqual(len(edits), 1)

    def test_field_after_the_end(self):
        new, _, done, _ = conv(OBJ + "void f(f_Obj *arg0) {\n    g(*(u8 *)((u8 *)arg0 + 0x4A));\n}\n")
        self.assertEqual(done, 1)
        self.assertIn("    f32 unk40;\n    u8 pad44[0x6];\n    u8 unk4A;\n} f_Obj;", new)
        self.assertIn("g(arg0->unk4A);", new)

    def test_existing_field_is_used(self):
        new, edits, done, _ = conv(OBJ + "void f(f_Obj *arg0) {\n    g(*(f32 *)((u8 *)arg0 + 0x40));\n}\n")
        self.assertEqual((done, edits), (1, []))
        self.assertIn("g(arg0->unk40);", new)

    def test_byte_deref_without_a_cast(self):
        new, _, done, _ = conv(OBJ + "void f(f_Obj *arg0) {\n    *((u8 *)arg0 + 0x3E) = 5;\n}\n")
        self.assertEqual(done, 1)
        self.assertIn("    arg0->unk3E = 5;", new)
        self.assertIn("    u8 unk3E;\n    u8 pad3F[0x1];", new)

    def test_typed_address(self):
        new, _, done, _ = conv(OBJ + "void f(f_Obj *arg0) {\n    g((Vec3f *)((u8 *)arg0 + 0x34));\n}\n")
        self.assertEqual(done, 1)
        self.assertIn("g(&arg0->unk34);", new)
        self.assertIn("    Vec3f unk34;\n    f32 unk40;", new)

    def test_chain_through_fields(self):
        text = ("struct f_In { u8 pad0[0x24]; s32 unk24; };\nstruct f_S { u8 pad0[0xC]; struct f_In *unkC; };\n"
                "void f(struct f_S *arg0) {\n    x = *(s32 *)((u8 *)arg0->unkC + 0xA8);\n}\n")
        new, _, done, _ = conv(text)
        self.assertEqual(done, 1)
        self.assertIn("x = arg0->unkC->unkA8;", new)
        self.assertIn("u8 pad28[0x80];", new)

    def test_void_pointer_parameter_gets_a_struct(self):
        new, edits, done, _ = conv("void f(void *arg0, s32 arg1) {\n    *(s16 *)((u8 *)arg0 + 0x3C) = 0;\n    g(*(f32 *)((u8 *)arg0 + 0x40));\n}\n")
        self.assertEqual((done, edits), (2, []))
        self.assertIn("void f(f_Arg0 *arg0, s32 arg1) {", new)
        self.assertIn("typedef struct f_Arg0 {\n    u8 pad0[0x3C];\n    s16 unk3C;\n    u8 pad3E[0x2];\n    f32 unk40;\n} f_Arg0;", new)
        self.assertEqual(F.convert.created[0].count("unk"), 2)

    def test_word_local_gets_a_struct(self):
        new, _, done, _ = conv("void f(void) {\n    s32 temp_v0;\n\n    temp_v0 = g();\n    h(*(u16 *)((u8 *)temp_v0 + 0x90));\n}\n")
        self.assertEqual(done, 1)
        self.assertIn("    f_Temp_v0 *temp_v0;", new)
        self.assertIn("h(temp_v0->unk90);", new)

    def test_untyped_address_is_left(self):
        text = OBJ + "void f(f_Obj *arg0) {\n    g((u8 *)arg0 + 0x38, 8);\n}\n"
        new, edits, done, left = conv(text)
        self.assertEqual((done, edits), (0, []))
        self.assertIn("(u8 *)arg0 + 0x38", new)
        self.assertIn("field type is not known", left[0])

    def test_conflicting_member_is_left(self):
        new, _, done, left = conv(OBJ + "void f(f_Obj *arg0) {\n    g(*(s16 *)((u8 *)arg0 + 0x32));\n}\n")
        self.assertEqual(done, 0)
        self.assertIn("inside s32 unk30", left[0])

    def test_unaligned_and_macro_and_global_bases_are_left(self):
        _, _, done, left = conv(OBJ + "void f(f_Obj *arg0) {\n    g(*(s32 *)((u8 *)arg0 + 0x39));\n}\n")
        self.assertEqual(done, 0); self.assertIn("not aligned", left[0])
        _, _, done, left = conv("#define G NEXT(D_1, 4)\nvoid f(void) {\n    g(*(s32 *)((u8 *)G + 0x38));\n}\n")
        self.assertEqual(done, 0); self.assertIn("macro", left[0])
        _, _, done, left = conv("extern u8 D_80100000[];\nvoid f(void) {\n    g(*(s32 *)((u8 *)D_80100000 + 0x38));\n}\n")
        self.assertEqual(done, 0)

    def test_struct_of_the_unit(self):
        srcpre = "struct g_Obj { u8 pad0[0x10]; s32 unk10; };\n"
        new, edits, done, _ = conv("void f(struct g_Obj *arg0) {\n    g(*(u16 *)((u8 *)arg0 + 4));\n}\n", srcpre=srcpre)
        self.assertEqual(done, 1)
        self.assertIn("g(arg0->unk4);", new)
        self.assertEqual(edits[0][0], "struct g_Obj { u8 pad0[0x10]; s32 unk10; };")
        self.assertIn("u8 pad0[0x4]; u16 unk4; u8 pad6[0xA]; s32 unk10;", " ".join(edits[0][1].split()))

    def test_one_of_several_declarators(self):
        new, _, done, _ = conv(OBJ + "void f(void) {\n    f_Obj *sp50, *a1, *t1;\n\n    a1 = g();\n    h(*(u16 *)((u8 *)a1 + 0x34));\n}\n")
        self.assertEqual(done, 1)
        self.assertIn("h(a1->unk34);", new)

    def test_view_macro_base(self):
        text = OBJ + "#define OBJ ((f_Obj *)D_801BBBF0)\nvoid f(void) {\n    h(*(u16 *)((u8 *)OBJ + 0x34));\n}\n"
        new, _, done, _ = conv(text)
        self.assertEqual(done, 1)
        self.assertIn("h(OBJ->unk34);", new)

    def test_field_of_another_word_type_is_read_through_a_cast(self):
        text = "typedef struct f_P { s32 unk0; struct f_P *unk4; u32 unk8; } f_P;\nvoid f(f_P *arg0) {\n    g(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8));\n    *(u8 **)((u8 *)arg0 + 8) = 0;\n}\n"
        new, edits, done, left = conv(text)
        self.assertEqual((done, edits), (2, []))
        self.assertIn("g((s32)arg0->unk4, (s32)arg0->unk8);", new)
        self.assertIn("*(u8 **)((u8 *)arg0 + 8) = 0;", new)
        self.assertIn("written here", left[0])

    def test_shared_struct_members_are_named_not_added(self):
        F.SHARED_TEXT = ("typedef struct Q { s32 a; s32 b; } Q;\ntypedef struct Sh { s16 msg; u8 pad2[2]; Q q; void *m[4]; f32 x; struct Sh *next; } Sh;\n"
                         "extern Sh *gSh;\n")
        F.SHARED = F.parse_structs(F.SHARED_TEXT)
        for e in F.SHARED.values(): e["shared"] = True
        try:
            text = ("void f(Sh *arg0) {\n    g((u8 *)arg0 + 4, (u8 *)arg0 + 0xC, 4);\n    h(*(f32 *)((u8 *)arg0 + 0x1C), *(s32 *)((u8 *)arg0 + 8), *(void **)((u8 *)arg0 + 0x14));\n"
                    "    k(*(s32 *)((u8 *)arg0 + 0x20), *(s16 *)((u8 *)gSh + 0), *(u8 *)((u8 *)arg0 + 2));\n}\n")
            new, edits, done, left = conv(text)
            self.assertEqual(edits, [])
            self.assertIn("g(&arg0->q, arg0->m, 4);", new)
            self.assertIn("h(arg0->x, arg0->q.b, arg0->m[2]);", new)
            self.assertIn("k((s32)arg0->next, gSh->msg, *(u8 *)((u8 *)arg0 + 2));", new)
            self.assertEqual(done, 7); self.assertIn("inside Sh.pad2", left[0])
        finally:
            F.SHARED, F.SHARED_TEXT = {}, ""

    def test_views_of_globals_and_typed_chains(self):
        # --view NAME=Type (the global is that shared struct) and NAME=Type* (an array of pointers to it); the chain
        # goes on through the view the tool wrote, and a byte-pointer read keeps its type where arithmetic follows
        F.SHARED_TEXT = ("typedef struct Nd { u8 pad0[4]; f32 x; f32 y; s16 rot; } Nd;\ntypedef struct Ob Ob;\n"
                         "typedef void (*Proc)(Ob *o);\nstruct Ob { Ob *next; Ob *child; Proc run; Nd *nd; };\n")
        F.SHARED = F.parse_structs(F.SHARED_TEXT)
        F.SHARED["Ob"] = F.SHARED["struct Ob"]; F.KNOWN["Proc"] = (4, 4)
        for e in F.SHARED.values(): e["shared"] = True
        F.convert.views = {"gRoot": "Ob", "gList": "Ob*"}
        try:
            text = ("void f(void) {\n    *(s16 *)(*(u8 **)(*(u8 **)((u8 *)gRoot + 0x4) + 0xC) + 0xC) = 1;\n"
                    "    *(f32 *)((u8 *)*(s32 *)((u8 *)*(s32 *)((u8 *)gRoot + 4) + 0xC) + 8) = 2.0f;\n"
                    "    t = *(u8 **)(*(u8 **)((u8 *)gList + 8) + 0xC);\n}\n")
            new, edits, done, left = conv(text)
            self.assertEqual((edits, left), ([], []))
            self.assertIn("    ((Ob *)gRoot)->child->nd->rot = 1;", new)
            self.assertIn("    ((Ob *)gRoot)->child->nd->y = 2.0f;", new)
            self.assertIn("    t = (u8 *)((Ob **)gList)[2]->nd;", new)
        finally:
            F.SHARED, F.SHARED_TEXT = {}, ""; F.convert.views = {}; F.KNOWN.pop("Proc", None)

    def test_cast_view_keeps_the_declared_type(self):
        # --cast: a word parameter bound by a prototype, a pointer to a struct only declared here, and an untyped global
        # are read through a struct view of their own; the declaration stays
        F.convert.cast = True
        try:
            new, edits, done, left = conv("struct g_Arg;\nvoid f(s32 arg0, struct g_Arg *arg1) {\n    *(s16 *)((u8 *)arg0 + 0x90) = 0;\n"
                                          "    k(*(s32 *)((u8 *)arg0 + 0x5C), *(u16 *)((u8 *)arg1 + 0x3C), *(u16 *)((u8 *)D_8038CC10 + 0x4C));\n}\n")
            self.assertEqual((done, left), (4, []))
            self.assertIn("void f(s32 arg0, struct g_Arg *arg1) {", new)
            self.assertIn("    ((f_Arg0 *)arg0)->unk90 = 0;", new)
            self.assertIn("k(((f_Arg0 *)arg0)->unk5C, ((f_Arg1 *)arg1)->unk3C, ((f_D_8038CC10 *)D_8038CC10)->unk4C);", new)
            self.assertIn("    s32 unk5C;\n    u8 pad60[0x30];\n    s16 unk90;\n} f_Arg0;", new)
        finally:
            F.convert.cast = False

    def test_a_star_after_a_cast_is_a_dereference(self):
        self.assertFalse(F._is_product("x = (u8 *)*", 11))
        self.assertFalse(F._is_product("x = (u8)*", 9))
        self.assertTrue(F._is_product("x = a *", 7))
        self.assertTrue(F._is_product("x = (a) *", 9))
        self.assertEqual(F.read_as("p = (u8 *)", 10, "s32", 0, "o->child"), "o->child")
        self.assertEqual(F.read_as("p = ", 4, "u8", 1, "o->child"), "(u8 *)o->child")

    def test_layout(self):
        s = F.parse_structs("struct A { u8 a; s16 b; void (*fn)(void); f64 d; u8 pad[0x20 - 4]; };")
        fl, size, al = F.fields_of(s["struct A"], "struct A { u8 a; s16 b; void (*fn)(void); f64 d; u8 pad[0x20 - 4]; };", s)
        self.assertEqual([(f[0], f[1], f[4]) for f in fl], [(0, 1, "a"), (2, 2, "b"), (4, 4, "fn"), (8, 8, "d"), (16, 28, "pad")])
        self.assertEqual((size, al), (48, 8))

    def test_layout_with_bitfields_and_nested_members(self):
        text = ("struct A { u8 a; unsigned int b:3; unsigned int c:9; s16 d; struct { s32 x; u8 y; } in[2]; "
                "union { f32 f; u8 b[6]; } u; u16 e:4; u8 pad[0x10]; };")
        s = F.parse_structs(text)
        fl, size, al = F.fields_of(s["struct A"], text, s)
        self.assertEqual([(f[4], f[0], f[1]) for f in fl],
                         [("a", 0, 1), ("b", 1, 1), ("c", 1, 2), ("d", 4, 2), ("in", 8, 16), ("u", 24, 8), ("e", 32, 1), ("pad", 33, 16)])
        self.assertEqual((size, al), (52, 4))

    def test_field_next_to_bitfields(self):
        text = "typedef struct f_B {\n    u32 a:8;\n    u32 b:24;\n    u8 pad4[0xC];\n} f_B;\nvoid f(f_B *arg0) {\n    g(*(s16 *)((u8 *)arg0 + 8));\n}\n"
        new, _, done, _ = conv(text)
        self.assertEqual(done, 1)
        self.assertIn("    u8 pad4[0x4];\n    s16 unk8;\n    u8 padA[0x6];", new)

    def test_replace_struct_ignores_white_space(self):
        text, n = F.replace_struct("struct A {\n    u8 a;\n};\nstruct A { u8 a; };\nstruct B { u8 a; };", "struct A { u8 a; };", "struct A { u8 b; };")
        self.assertEqual(n, 2); self.assertEqual(text.count("u8 b;"), 2); self.assertIn("struct B { u8 a; };", text)


if __name__ == "__main__":
    unittest.main()
