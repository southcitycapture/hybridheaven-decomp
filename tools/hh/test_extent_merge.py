"""extent_merge regressions; run with `. ./env.sh; python -m unittest discover -s tools/hh -p test_extent_merge.py`."""
import os, sys, unittest

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import extent_merge as E

ROWS = [("func_80000000", "a.s", 0x0, 0x40, 0x80000000),
        ("func_80000040", "b.s", 0x40, 0x10, 0x80000040),
        ("func_80000050", "c.s", 0x50, 0x0C, 0x80000050),
        ("func_80000060", "d.s", 0x60, 0x08, 0x80000060)]

TABLE = """.section .late_rodata
dlabel jtbl_80001000
    .word .L80000010
    .word func_80000040
    .word func_80000050
enddlabel jtbl_80001000
"""


class ExtentTests(unittest.TestCase):
    def test_extent_covers_the_children(self):
        self.assertEqual(E.extent(ROWS, "func_80000000", ["func_80000040", "func_80000050"]), (0x80000000, None, 0x5C))

    def test_children_must_follow_directly_and_contiguously(self):
        with self.assertRaises(ValueError):
            E.extent(ROWS, "func_80000000", ["func_80000050"])           # skips func_80000040
        gap = ROWS[:2] + [("func_80000050", "c.s", 0x54, 0x0C, 0x80000054)]
        with self.assertRaises(ValueError):
            E.extent(gap, "func_80000000", ["func_80000040", "func_80000050"])

    def test_parent_jump_table_is_not_a_foreign_reference(self):
        parent = "lui $at, %hi(jtbl_80001000)\n" + TABLE
        tables = E.parent_tables(parent)
        self.assertEqual(tables, {"jtbl_80001000"})
        texts = {"a.s": parent, "data.s": TABLE}
        self.assertEqual(E.foreign_refs("func_80000040", "b.s", tables, texts), [])

    def test_calls_and_other_tables_are_foreign_references(self):
        tables = {"jtbl_80001000"}
        texts = {"x.s": "jal func_80000040\n",
                 "y.s": TABLE.replace("jtbl_80001000", "jtbl_80002000"),
                 "z.c": "extern void func_80000040();\nvoid f(void) { func_80000040(); }\n"}
        refs = E.foreign_refs("func_80000040", "b.s", tables, texts)
        self.assertEqual(sorted(r.split(":")[0] for r in refs), ["x.s", "y.s", "z.c"])
        self.assertFalse(any("extern" in r for r in refs))

    def test_symbol_line_replaces_an_older_parent_line(self):
        line = E.sym_line("func_80000000", 0x80000000, 0x1000, 0x5C)
        self.assertEqual(line, "func_80000000 = 0x80000000; // type:func size:0x5C rom:0x1000")
        lines = ["a = 1;", "func_80000000 = 0x80000000; // type:func rom:0x1000"]
        out = E.write_symbol(lines, "func_80000000", line, "// note")
        self.assertEqual(out, ["a = 1;", "// note", line])
        self.assertEqual(E.write_symbol(out, "func_80000000", line, "// note"), out)    # idempotent

    def test_retire_removes_the_snippet_region_and_its_aliases_only(self):
        snippet = ("typedef struct S { int a; } S;\n#define g 1\n"
                   "void func_80000040(S *p) {\n    p->a = g;\n}\n")
        text = "\n".join([
            "void func_80000000(void) {", "}", "",
            "#define T T__func_80000040",
            "typedef struct S { int a; } S;", "#define g 1", "",
            "void func_80000040(S *p) {", "    p->a = g;", "}",
            "#undef g", "#undef T", "",
            "void func_80000060(void) {", "}"]) + "\n"
        out = E.retire_in_text(text, "seg", "80000000", "func_80000040", snippet)
        self.assertNotIn("func_80000040", out)
        self.assertNotIn("struct S", out)
        self.assertNotIn("#undef", out)
        self.assertIn("void func_80000000(void) {", out)
        self.assertIn("void func_80000060(void) {", out)

    def test_retire_removes_a_global_asm_entry(self):
        text = '#pragma GLOBAL_ASM("asm/nonmatchings/seg/80000000/func_80000040.s")\nvoid func_80000000(void) {}\n'
        self.assertEqual(E.retire_in_text(text, "seg", "80000000", "func_80000040", ""), "void func_80000000(void) {}\n")


if __name__ == "__main__":
    unittest.main()
