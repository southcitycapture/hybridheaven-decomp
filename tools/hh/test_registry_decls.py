"""12-08: registry_decls: the declaration in force where the unit's source defines a function, against its snippet."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
import srcbuild as S, registry_sync as R
sys.argv = _argv
import registry_decls as RD

SRC = """#include "common.h"
extern void func_80000010(void *);
extern s32 D_80000100;

void func_80000000(void) {
    func_80000010(0);
}
#define func_80000010 func_80000010__func_80000020
extern void func_80000010(void *a, s32 b, u8 *c);

s32 func_80000020(u16 arg0) {
    func_80000010(0, 1, 0);
    return D_80000100;
}
#undef func_80000010

void func_80000030(void) {
    func_80000010(0);
    func_80000020(1);
}
"""


class InForce(unittest.TestCase):
    def test_private_alias_decides(self):
        force = RD.in_force(SRC, S, R)
        self.assertEqual(force["func_80000000"]["func_80000010"], "extern void func_80000010(void *);")
        # under `#define func_80000010 func_80000010__func_80000020` the three-argument line is the one in force
        self.assertEqual(force["func_80000020"]["func_80000010"], "extern void func_80000010(void *a, s32 b, u8 *c);")
        # and after the #undef the public one again
        self.assertEqual(force["func_80000030"]["func_80000010"], "extern void func_80000010(void *);")

    def test_definition_is_a_declaration_from_there_on(self):
        force = RD.in_force(SRC, S, R)
        self.assertNotIn("func_80000020", force["func_80000020"])
        self.assertEqual(force["func_80000030"]["func_80000020"], RD.DEFINED)


class Synced(unittest.TestCase):
    def test_source_line_replaces_the_snippets(self):
        snippet = '#include "common.h"\nextern void func_80000010(void *);\ns32 func_80000020(u16 arg0) {\n    return 0;\n}\n'
        new, changes, skipped = RD.synced(snippet, "func_80000020", RD.in_force(SRC, S, R), S, R)
        self.assertIn("extern void func_80000010(void *a, s32 b, u8 *c);", new)
        self.assertEqual([c[0] for c in changes], ["func_80000010"]); self.assertEqual(skipped, [])

    def test_same_declaration_is_left(self):
        snippet = '#include "common.h"\nextern void   func_80000010(void *);\nvoid func_80000000(void) {\n}\n'
        self.assertEqual(RD.synced(snippet, "func_80000000", RD.in_force(SRC, S, R), S, R)[0], None)

    def test_line_with_a_type_the_snippet_lacks_is_not_taken(self):
        src = SRC.replace("extern void func_80000010(void *);", "extern void func_80000010(Thing *);")
        snippet = '#include "common.h"\nextern void func_80000010(void *);\nvoid func_80000000(void) {\n}\n'
        new, changes, skipped = RD.synced(snippet, "func_80000000", RD.in_force(src, S, R), S, R)
        self.assertEqual((new, changes), (None, [])); self.assertIn("Thing", skipped[0][3])

    def test_several_names_in_one_line_are_not_compared(self):
        self.assertTrue(RD.several("extern u8 D_80000100[], D_80000200[];"))
        self.assertFalse(RD.several("extern void func_80000010(void *a, s32 b);"))
        snippet = '#include "common.h"\nextern s32 D_80000100, D_80000200;\ns32 func_80000020(u16 arg0) {\n    return 0;\n}\n'
        src = SRC.replace("extern s32 D_80000100;", "extern u32 D_80000100;")
        self.assertEqual(RD.synced(snippet, "func_80000020", RD.in_force(src, S, R), S, R)[0], None)


class Signature(unittest.TestCase):
    def test_parameter_names_dropped(self):
        self.assertEqual(RD.signature("extern s32 func_80000000(u16);"), RD.signature("s32 func_80000000(u16 arg0);"))
        self.assertNotEqual(RD.signature("u8 func_80000000(s32, u8, s32);"), RD.signature("u8 func_80000000(u8 arg0, u8 arg1, f32 arg2);"))

    def test_old_style(self):
        self.assertEqual(RD.signature("extern void func_80000000();"), ("void func_80000000", None))


class Undeclared(unittest.TestCase):
    def test_call_under_another_signature_than_the_definition(self):
        src = ('#include "common.h"\nu8 func_80000000(u8 arg0, f32 arg1) {\n    return 0;\n}\n'
               '#define func_80000000 func_80000000__decl\nu8 func_80000000(s32, s32);\n\n'
               'void func_80000010(s32 arg0) {\n    func_80000000(1, arg0);\n}\n')
        snips = {"func_80000000": '#include "common.h"\nu8 func_80000000(u8 arg0, f32 arg1) {\n    return 0;\n}\n',
                 "func_80000010": '#include "common.h"\nvoid func_80000010(s32 arg0) {\n    func_80000000(1, arg0);\n}\n'}
        found = RD.undeclared(snips, RD.in_force(src, S, R), S)
        self.assertEqual(found, {"func_80000010": [("func_80000000", "u8 func_80000000(s32, s32);", None)]})
        new = RD.with_decls(snips["func_80000010"], "func_80000010", ["u8 func_80000000(s32, s32);"], S)
        self.assertLess(new.index("u8 func_80000000(s32, s32);"), new.index("void func_80000010"))

    def test_true_prototype_and_old_style_are_the_rules(self):
        src = ('#include "common.h"\nextern void func_80000010();\n'
               'void func_80000000(void) {\n    func_80000010(1);\n}\nvoid func_80000010(s32 arg0) {\n}\n')
        snips = {"func_80000000": 'void func_80000000(void) {\n    func_80000010(1);\n}\n',
                 "func_80000010": 'void func_80000010(s32 arg0) {\n}\n'}
        self.assertEqual(RD.undeclared(snips, RD.in_force(src, S, R), S), {})


class MissingTypes(unittest.TestCase):
    def test_type_only_the_source_defines(self):
        src = ('#include "common.h"\nstruct func_80000010_Struct {\n    s32 unk0;\n};\n'
               'void func_80000010(s32 arg0, struct func_80000010_Struct *arg1);\n\n'
               'void func_80000000(void) {\n}\n\nvoid func_80000010(s32 arg0, struct func_80000010_Struct *arg1) {\n    arg1->unk0 = 0;\n}\n')
        snips = {"func_80000000": '#include "common.h"\nvoid func_80000010(s32 arg0, struct func_80000010_Struct *arg1);\nvoid func_80000000(void) {\n}\n',
                 "func_80000010": '#include "common.h"\nvoid func_80000010(s32 arg0, struct func_80000010_Struct *arg1) {\n    arg1->unk0 = 0;\n}\n'}
        found = RD.missing_types(src, snips, S)
        self.assertEqual(list(found), ["func_80000000"])
        new = RD.with_types(snips["func_80000000"], found["func_80000000"])
        self.assertTrue(new.startswith('#include "common.h"\nstruct func_80000010_Struct {'))
        snips["func_80000000"] = new
        self.assertEqual(RD.missing_types(src, snips, S), {})


class LaterRules(unittest.TestCase):
    def test_type_must_be_defined_above_the_line(self):
        src = ('typedef struct T_A { s32 a; } T_A;\nextern void func_80000010(T_A *, s32);\n\n'
               'void func_80000000(void) {\n    func_80000010(0, 1);\n}\n')
        force = RD.in_force(src, S, R)
        late = ('#include "common.h"\nextern void func_80000010();\ntypedef struct T_A { s32 a; } T_A;\n'
                'void func_80000000(void) {\n    func_80000010(0, 1);\n}\n')
        new, changes, skipped = RD.synced(late, "func_80000000", force, S, R)
        self.assertIsNone(new); self.assertEqual(len(skipped), 1)
        early = late.replace('extern void func_80000010();\ntypedef struct T_A { s32 a; } T_A;\n',
                             'typedef struct T_A { s32 a; } T_A;\nextern void func_80000010();\n')
        new, changes, skipped = RD.synced(early, "func_80000000", force, S, R)
        self.assertIn("extern void func_80000010(T_A *, s32);", new)

    def test_function_defined_above_is_called_under_its_definition(self):
        src = ('void func_80000010(u8 arg0, s16 arg1) {\n}\n\nvoid func_80000020(void) {\n    func_80000010(1, 2);\n}\n')
        heads = {}
        force = RD.in_force(src, S, R, None, heads)
        self.assertEqual(force["func_80000020"]["func_80000010"], RD.DEFINED)
        snip = '#include "common.h"\nextern void func_80000010(s32, s32);\nvoid func_80000020(void) {\n    func_80000010(1, 2);\n}\n'
        new, changes, _ = RD.synced(snip, "func_80000020", force, S, R, heads)
        self.assertIn("extern void func_80000010(u8 arg0, s16 arg1);", new)
        same = snip.replace("(s32, s32)", "(u8, s16)")
        self.assertIsNone(RD.synced(same, "func_80000020", force, S, R, heads)[0])

    def test_alias_to_a_declared_name(self):
        src = ('void func_80000010(void) {\n}\nextern void *D_80000010(void *, u16, s32);\n#define func_80000010 D_80000010\n\n'
               'void func_80000020(void) {\n    func_80000010(0, 1, 2);\n}\n')
        force = RD.in_force(src, S, R)
        self.assertEqual(force["func_80000020"]["func_80000010"], "extern void *func_80000010(void *, u16, s32);")

    def test_continued_directive_braces_are_not_code(self):
        src = ('#define TWICE(x) do { \\\n    x; \\\n} while (0)\n\nvoid func_80000000(void) {\n}\n'
               'extern s32 D_80000100;\nvoid func_80000020(void) {\n}\n')
        self.assertEqual(sorted(R.definitions(src)), ["func_80000000", "func_80000020"])
        self.assertEqual(RD.in_force(src, S, R)["func_80000020"]["D_80000100"], "extern s32 D_80000100;")

    def test_extra_functions(self):
        snip = '#include "common.h"\nvoid func_80000000_alignment(void) {}\n\nvoid func_80000000(void) {\n}\n'
        new, gone = RD.without_extra_functions(snip, "func_80000000", "void func_80000000(void) {\n}\n")
        self.assertEqual(gone, ["func_80000000_alignment"]); self.assertNotIn("alignment", new)
        self.assertIsNone(RD.without_extra_functions(snip, "func_80000000", snip)[0])


class SrcbuildHelpers(unittest.TestCase):
    def test_tag_blocks(self):
        ls = ["struct A {", "    s32 a;", "};", "typedef struct B {", "    s32 b;", "} B_t;", "struct C { s32 c; } D_80000000;"]
        self.assertEqual([n for n, _ in S.tag_blocks(ls)], ["A", "B", "B_t"])

    def test_error_text(self):
        text = "a\nb\nobj = SPAWN(arg0);\n"
        err = "cfe: Error: /tmp/x/f.c, line 3: The number of arguments doesn't agree\n"
        self.assertEqual(S.error_text(err, text, {"func_80000000": (2, 3)}, "func_80000000"),
                         ": The number of arguments doesn't agree [obj = SPAWN(arg0);]")

    def test_struct_tag_line_is_a_declaration(self):
        kinds = [k for k, _n, _l, _o in S.skeleton_items('#include "common.h"\nstruct X;\n\nvoid func_80000000(void) {\n}\n', {})]
        self.assertNotIn("storage", kinds)


if __name__ == "__main__":
    unittest.main()
