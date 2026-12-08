"""12-07: the correctness scanners (cast.py front end, addr_scan, decl_scan, ub_scan) on small synthetic trees."""
import os, sys, tempfile, textwrap, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cast, addr_scan, decl_scan, ub_scan

YAML = """
segments:
  - name: main
    type: code
    start: 0x1000
    vram: 0x80000400
    bss_size: 0x1000
  - name: ovlA
    type: code
    start: 0x3000
    vram: 0x80100000
    bss_size: 0x100
  - name: ovlB
    type: code
    start: 0x4000
    vram: 0x80100000
    bss_size: 0x100
  - [0x5000]
"""
COMMON = """typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16;
typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
#define NULL 0
"""


class Tree(unittest.TestCase):
    """a throwaway repo root: self.scan(module, {"main/a.c": text, ...}) -> findings"""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(); self.root = self.tmp.name
        os.makedirs(self.root + "/include")
        with open(self.root + "/hybridheaven.yaml", "w") as fh: fh.write(YAML)
        with open(self.root + "/include/common.h", "w") as fh: fh.write(COMMON)

    def tearDown(self): self.tmp.cleanup()

    def scan(self, mod, files, **kw):
        facts = []
        for rel, text in files.items():
            p = os.path.join(self.root, "src", rel); os.makedirs(os.path.dirname(p), exist_ok=True)
            text = '#include "common.h"\n' + textwrap.dedent(text)
            with open(p, "w") as fh: fh.write(text)
            facts.append(mod.scan_unit(p, self.root, text))
        self.assertFalse([f for f in facts if "error" in f], facts)
        return mod.merge(facts, self.root, **kw)

    def kinds(self, mod, files, **kw):
        return sorted(f["kind"] for f in self.scan(mod, files, **kw))


class FrontEnd(Tree):
    def test_segments_and_owner(self):
        self.assertEqual(cast.segments(self.root), [("main", 0x80000400, 0x80003400), ("ovlA", 0x80100000, 0x80101100),
                                                    ("ovlB", 0x80100000, 0x80101100)])
        self.assertEqual(cast.owner(0x80100010, "ovlA", self.root), "ovlA")
        self.assertEqual(cast.owner(0x80100010, "main", self.root), "?")
        self.assertEqual(cast.owner(0x80000500, "ovlB", self.root), "main")
        self.assertIsNone(cast.owner(0x80700000, "main", self.root))

    def test_alias_base(self):
        self.assertEqual(cast.base("D_80123456__func_80001234_ab12"), "D_80123456")
        self.assertEqual(cast.base("func_80246830_StructInner"), "func_80246830_StructInner")
        self.assertEqual(cast.addr("B_80000500"), 0x80000500)

    def test_layout(self):
        text = COMMON + """
        struct S { u8 a; s16 b; s32 c; u8 d; };
        struct B { u32 x : 3; u32 y : 30; u8 z; };
        union U { f64 d; u8 b[3]; };
        typedef struct { struct S s[2]; union U u; } T;
        T obj;"""
        ast, err = cast.parse("x.c", self.root, text)
        self.assertIsNone(err)
        u = cast.Unit("x.c", ast, self.root)
        list(u.items())
        T = u.types
        self.assertEqual(T.sizeof(u.globals["obj"]), 2 * 12 + 8)
        s = ("rec", "struct", "S", "struct S")
        self.assertEqual([(n, o) for n, o, _ in T.layout(s)[2]], [("a", 0), ("b", 2), ("c", 4), ("d", 8)])
        self.assertEqual(T.sizeof(("rec", "struct", "B", "struct B")), 12)

    def test_macro_named_like_a_float_suffix(self):
        # tools/bin/cpp (pcpp) turns 1.0f into 1.0g here; the front end must use GNU cpp
        ast, err = cast.parse("x.c", self.root, "#define f g\nfloat x = 1.0f;\n")
        self.assertIsNone(err)

    def test_broken_continuation(self):
        text = "#define A() \\\n#define B 1\n#undef A\nint x = B;\n"
        self.assertEqual(cast.broken_continuations(text), [1])
        self.assertIsNone(cast.parse("x.c", self.root, text)[1])


class Addresses(Tree):
    def test_integer_pointers(self):
        got = self.scan(addr_scan, {"main/a.c": """
            extern s32 D_80000800;
            s32 func_80000400(s32 a) {
                s32 *p = (s32 *)0x80000900;
                return *p + *(s32 *)(0x80000800u + a) + (a & 0x80000000) + 0x80700000;
            }"""})
        by = {f["symbol"]: f["kind"] for f in got if f["kind"].startswith("int_pointer")}
        self.assertEqual(by, {"0x80000900": "int_pointer.cast", "0x80000800": "int_pointer.label", "0x80700000": "int_pointer.other"})

    def test_data_pointers(self):
        got = self.scan(addr_scan, {"main/a.c": "void func_80000400(void) {}\n",
                                    "data/main/d.c": "u32 D_80002000[] = { 0x80000400, 0x80002000, 0x80002A04, 0x80100020, 0x80000900, 0x12345678 };\n"})
        self.assertEqual(sorted(f["kind"] for f in got if f["kind"].startswith("data_pointer")),
                         ["data_pointer.data", "data_pointer.func", "data_pointer.lowword", "data_pointer.overlay", "data_pointer.segment"])

    def test_cross_label_and_offsets(self):
        got = self.scan(addr_scan, {"main/a.c": """
            struct G { u8 pad[0x20]; s32 far; };
            extern s32 D_80002000[];
            extern s32 D_80002010;
            extern u8 D_80012000[];
            s32 func_80000400(void) {
                s32 *end = &D_80002000[4];
                return D_80002000[1] + D_80002000[5] + ((struct G *)D_80002000)->far + *(s16 *)((u8 *)&D_80002010 - 2)
                     + *(s32 *)(D_80012000 - 0x10000) + D_80002010;
            }"""})
        by = {(f["kind"], f["detail"].split(" ")[0]) for f in got}
        self.assertIn(("cross_label.end", "D_80002000+0x10"), by)
        self.assertIn(("cross_label.beyond", "D_80002000+0x14..+0x18"), by)
        self.assertIn(("cross_label.beyond", "D_80002000+0x20..+0x24"), by)
        self.assertIn(("negative_offset", "D_80002010-0x2"), by)
        self.assertIn(("negative_offset", "D_80012000-0x10000"), by)
        self.assertFalse([k for k in by if k[1].startswith("D_80002000+0x4")])
        multi = [f["detail"] for f in got if f["kind"] == "multi_name_object"]
        self.assertEqual(multi, ["D_80002000 reaches 0x24 bytes: 1 other labels inside, 2 accesses past the first label in 1 units"])
        far = [f for f in got if f["kind"] == "negative_offset" and f["symbol"] == "D_80012000"][0]
        self.assertTrue(far["detail"].endswith("= D_80002000"))

    def test_symbol_arithmetic_aliases_and_invented(self):
        got = self.scan(addr_scan, {"main/a.c": """
            extern u8 D_80002000[]; extern u8 D_80002400[];
            extern s32 D_80002800__func_80000400;
            extern void D_80000500(s32);
            void func_80000500(void) {}
            s32 func_80000400(u8 *p) {
                D_80000500(1);
                if (p < D_80002400) return D_80002400 - D_80002000;
                return D_80002800__func_80000400;
            }"""}, asm={"D_80002000", "D_80002400", "func_80000400", "func_80000500"})
        kinds = sorted(f["kind"] for f in got)
        self.assertEqual(kinds, ["invented_symbol.no_label", "invented_symbol.prefix", "private_alias", "symbol_bound", "symbol_difference"])

    def test_plain_code_is_clean(self):
        self.assertEqual(self.kinds(addr_scan, {"main/a.c": """
            struct P { s32 x, y; };
            extern struct P D_80002000; extern s32 D_80002008[2];
            s32 func_80000400(s32 i) { return D_80002000.y + D_80002008[1] + D_80002008[i] + 0x7FFF0000; }"""}), [])


class Declarations(Tree):
    def test_overlay_call_resolved_by_load_graph(self):
        """12-08: an overlay address two overlays map is resolved when only one can be loaded with the caller"""
        with open(self.root + "/hybridheaven.yaml", "w") as fh:
            fh.write(YAML.replace("  - [0x5000]", "  - name: ovlC\n    type: code\n    start: 0x5000\n    vram: 0x80200000\n"
                                                  "    bss_size: 0\n  - [0x6000]"))
        files = {"ovlA/a.c": "s32 func_80100000(void) { return 1; }\n",
                 "ovlB/b.c": "void func_80100000(void) {}\n",
                 "ovlC/c.c": "s32 func_80200000(void) { return func_80100000(); }\n"}
        self.assertIn(("implicit_call.unresolved", "func_80100000"),
                      [(f["kind"], f["symbol"]) for f in self.scan(decl_scan, files)])
        os.makedirs(self.root + "/tools/hh")
        with open(self.root + "/tools/hh/overlay_graph.json", "w") as fh:
            fh.write('{"always": ["main"], "unknown": [], "sets": [{"load": ["ovlA", "ovlC"]}, {"load": ["ovlB"]}]}')
        decl_scan._GRAPH.pop(self.root, None)
        got = [(f["kind"], f["symbol"]) for f in self.scan(decl_scan, files)]
        self.assertIn(("implicit_call.int", "func_80100000"), got)
        self.assertNotIn(("implicit_call.unresolved", "func_80100000"), got)

    def test_returns_params_and_calls(self):
        got = self.scan(decl_scan, {
            "main/def.c": """
                void func_80000400(s32 a) {}
                s32 func_80000500(s32 a, f32 b) { return a; }
                f32 func_80000600(a, b) s32 a; f32 b; { return b; }
                """,
            "main/use.c": """
                extern s32 func_80000400(s32);
                extern void func_80000500(s32);
                extern s32 func_80000600(s32, f32);
                extern s32 D_80000500();
                s32 func_80000700(void) {
                    func_80000500(1);
                    func_80000800();
                    func_80000600(1, 2.0f);
                    return func_80000400(1) + D_80000500(1, 2.0f, 3);
                }"""})
        by = sorted((f["kind"], f["symbol"]) for f in got)
        self.assertEqual(by, [
            ("call_args.too_few", "func_80000500"), ("call_args.too_many", "D_80000500"),
            ("implicit_call.undefined", "func_80000800"), ("old_style_decl", "D_80000500"),
            ("param_class.kr", "func_80000600"), ("param_count", "func_80000500"),
            ("return_mismatch.class", "func_80000600"), ("return_mismatch.dropped", "func_80000500"),
            ("return_mismatch.void_used", "func_80000400"), ("undefined_function", "func_80000800")])

    def test_struct_by_value_counts_words(self):
        got = self.scan(decl_scan, {
            "main/def.c": "void func_80000400(s32 a0, s32 a1, s32 a2, s32 a3) {}\n",
            "main/use.c": """
                struct V { s32 x, y, z; };
                extern void func_80000400(s32, struct V);
                void func_80000700(struct V *v) { func_80000400(1, *v); func_80000400(1); }"""})
        self.assertEqual(sorted(f["kind"] for f in got if f["kind"].startswith("call_args")),
                         ["call_args.same_words", "call_args.too_few"])

    def test_struct_return_is_a_hidden_pointer(self):
        got = self.scan(decl_scan, {
            "main/def.c": "void *func_80000400(void *out, s32 a) { return out; }\n",
            "main/use.c": """
                struct V { s32 x, y, z; };
                extern struct V func_80000400(s32);
                void func_80000700(struct V *v) { *v = func_80000400(1); }"""})
        self.assertEqual([f["kind"] for f in got], ["return_mismatch.struct_abi"])

    def test_same_register_float_bits(self):
        got = self.scan(decl_scan, {
            "main/def.c": "void func_80000400(f32 a, f32 b, f32 c, f32 d) {}\nvoid func_80000500(s32 a, f32 b) {}\n",
            "main/use.c": """
                extern void func_80000400(f32, f32, s32, s32);
                extern void func_80000500(s32, s32);
                extern void func_80000400__x(s32, f32, f32, f32);
                void func_80000700(void) { func_80000400(1.0f, 2.0f, 0x42900000, 0); }"""})
        self.assertEqual(sorted((f["kind"], f["symbol"], f["line"]) for f in got), [
            ("param_class", "func_80000400", 5), ("param_class.bits", "func_80000400", 3), ("param_class.bits", "func_80000500", 4)])

    def test_overlays_do_not_mix(self):
        # the same address in two overlays is two functions; main cannot tell which one it means
        got = self.scan(decl_scan, {
            "ovlA/a.c": "s32 func_80100000(void) { return 1; }\n",
            "ovlB/b.c": "void func_80100000(s32 a) {}\nvoid func_80100040(void) { func_80100000(2); }\n",
            "main/m.c": "extern f32 func_80100000(void);\nvoid func_80000400(void) { func_80100000(); }\n"})
        self.assertEqual(got, [])

    def test_objects(self):
        got = self.scan(decl_scan, {
            "main/a.c": "extern s16 D_80002000; extern u8 D_80002004; extern s32 D_80002008; extern s32 D_8000200C;\n",
            "main/b.c": "extern u16 D_80002000; extern s32 D_80002004; extern f32 *D_80002008; extern s32 D_8000200C;\n"})
        self.assertEqual(sorted((f["kind"], f["symbol"]) for f in got), [
            ("object_conflict.kind", "D_80002008"), ("object_conflict.signedness", "D_80002000"), ("object_conflict.width", "D_80002004")])


class Undefined(Tree):
    def test_returns(self):
        got = self.scan(ub_scan, {"main/a.c": """
            s32 func_80000400(s32 a) { a++; }
            s32 func_80000440(s32 a) { if (a) return 1; }
            s32 func_80000480(s32 a) { if (a) { return 1; } else { return 2; } }
            s32 func_800004C0(s32 a) { switch (a) { case 1: return 1; default: return 2; } }
            s32 func_80000500(s32 a) { for (;;) { if (a) return 1; } }
            void func_80000540(s32 a) { return a; }
            s32 func_80000580(void) { return func_80000400(1); }
            s32 func_800005C0(s32 a) { loop: if (a) { return 1; } a--; goto loop; }
            s32 func_80000600(s32 a) { if (a) goto end; return 1; end: ; }
            """})
        self.assertEqual(sorted((f["kind"], f["symbol"]) for f in got), [
            ("missing_return.falls_off_unused", "func_80000440"), ("missing_return.falls_off_unused", "func_80000600"),
            ("missing_return.none_used", "func_80000400"), ("void_returns_value", "func_80000540")])

    def test_uninitialized(self):
        got = self.scan(ub_scan, {"main/a.c": """
            void func_80000900(s32 *);
            s32 func_80000400(s32 a) {
                s32 never, early, loop, fine, out, later;
                fine = a;
                func_80000900(&out);
                if (a) { a += early; }
                early = 2;
                while (a--) { a += loop; loop = 1; }
                later = a; a += later;
                return never + fine + out;
            }"""})
        self.assertEqual(sorted((f["kind"], f["detail"]) for f in got), [
            ("uninit_local.before_write", "s32 early"), ("uninit_local.before_write_loop", "s32 loop"),
            ("uninit_local.never_assigned", "s32 never")])

    def test_bounds_and_arithmetic(self):
        got = self.scan(ub_scan, {"main/a.c": """
            extern s32 D_80002000[4];
            s32 func_80000400(s32 a, s32 b) {
                s32 sp[2]; struct { s32 x; } one;
                sp[0] = sp[1] = a;
                one.x = (&a)[1];
                (u8)a = 3;
                ((u8 *)b)++;
                func_80000400((b = a, sp[1] = 2, b), (a, b));
                for (a = 0, b = 0; a < 2; a++, b) {}
                return sp[2] + *(s16 *)((u8 *)&one + 6) + D_80002000[4] + D_80002000[3] + (a << 32) + (a >> 31) + a / 0;
            }"""})
        self.assertEqual(sorted(f["kind"] for f in got), ["cast_lvalue", "cast_lvalue", "comma_assign", "div_zero", "global_oob", "local_oob", "local_oob", "param_walk", "shift_width"])

    def test_struct_param_members(self):
        # members of a struct passed by value are not walks; reading past it, or the low half of a word, still is
        got = self.scan(ub_scan, {"main/a.c": """
            typedef struct { f32 x, y, z; } V;
            f32 func_80000400(s32 a, V p) { return p.y + p.z + ((f32 *)&p)[3] + *((s16 *)&a + 1); }"""})
        self.assertEqual(sorted((f["kind"], f["detail"]) for f in got), [("param_walk", "&a+0x2"), ("param_walk", "&p+0xc")])

    def test_warnings(self):
        log = os.path.join(self.root, "make.log")
        with open(log, "w") as fh:
            fh.write("cfe: Warning 709: src/main/a.c, line 12: Incompatible pointer type assignment\n"
                     "cfe: Warning 581: src/main/a.c:895: Macro P redefined.\nbuild/x: OK\n")
        self.assertEqual([(w["kind"], w["line"]) for w in ub_scan.warnings(log)], [("compiler_warning.709", 12), ("compiler_warning.581", 895)])


if __name__ == "__main__":
    unittest.main()
