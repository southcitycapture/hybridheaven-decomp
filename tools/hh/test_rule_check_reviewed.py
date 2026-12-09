import os, sys, tempfile, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def rows():
    return [dict(seg="file008", func="func_A", hits=[["const-local", "soft", "deg"], ["byte-offset", "soft", "(u8 *)p + 0x10"],
                                                     ["byte-offset", "soft", "(u8 *)p + 0x10"], ["if-0", "hard", "if (0)"]]),
            dict(seg="file009", func="func_B", hits=[["do-while-0", "soft", "do { ... } while (0)"]])]


def tsv(text):
    f = tempfile.NamedTemporaryFile("w", suffix=".tsv", delete=False, encoding="utf-8"); f.write(text); f.close()
    try: return RC.read_reviews(f.name)
    finally: os.unlink(f.name)


class Reviewed(unittest.TestCase):
    def test_reads_lines_and_skips_comments(self):
        r = tsv("# seg\tfunc\trule\tdetail\tn\tverdict\treason\n\nfile008\tfunc_A\tconst-local\tdeg\t1\truled\towner 12-08\n")
        self.assertEqual(r, {("file008", "func_A", "const-local", "deg"): [1, "ruled", "owner 12-08"]})

    def test_malformed_lines_are_errors(self):
        for bad in ("file008\tfunc_A\tconst-local\tdeg\t1\tfine\treason\n",          # unknown verdict
                    "file008\tfunc_A\tconst-local\tdeg\t1\tplausible\t\n",             # no reason
                    "file008\tfunc_A\tconst-local\tdeg\tx\tplausible\treason\n",       # n is not a number
                    "file008\tfunc_A\tconst-local\tdeg\tplausible\treason\n",           # a column short
                    "a\tb\tc\td\t1\tsuspect\tr\na\tb\tc\td\t1\tsuspect\tr\n"):      # listed twice
            with self.assertRaises(ValueError): tsv(bad)

    def test_a_reviewed_hit_stays_listed_with_its_verdict(self):
        r = rows()
        stale = RC.apply_reviews(r, {("file008", "func_A", "const-local", "deg"): [1, "ruled", "owner 12-08"]})
        self.assertEqual(stale, [])
        self.assertEqual(len(r[0]["hits"]), 4)                                   # nothing is removed
        self.assertEqual(r[0]["reviewed"], [["ruled", "owner 12-08"], None, None, None])
        self.assertEqual(r[1]["reviewed"], [None])

    def test_a_line_covers_only_its_count(self):
        r = rows()
        RC.apply_reviews(r, {("file008", "func_A", "byte-offset", "(u8 *)p + 0x10"): [1, "plausible", "field"]})
        self.assertEqual(r[0]["reviewed"], [None, ["plausible", "field"], None, None])   # the second one is unreviewed

    def test_star_covers_any_detail_after_exact_lines(self):
        r = rows()
        RC.apply_reviews(r, {("file008", "func_A", "byte-offset", "*"): [2, "suspect", "why"]})
        self.assertEqual(r[0]["reviewed"], [None, ["suspect", "why"], ["suspect", "why"], None])

    def test_a_hard_hit_is_never_reviewed_away(self):
        r = rows()
        stale = RC.apply_reviews(r, {("file008", "func_A", "if-0", "if (0)"): [1, "plausible", "no"]})
        self.assertIsNone(r[0]["reviewed"][3])
        self.assertEqual(stale, [(("file008", "func_A", "if-0", "if (0)"), 1, 0)])

    def test_a_line_whose_hit_is_gone_is_stale(self):
        r = rows()
        stale = RC.apply_reviews(r, {("file008", "func_GONE", "const-local", "k"): [1, "plausible", "x"],
                                     ("file008", "func_A", "byte-offset", "*"): [3, "plausible", "y"]})
        self.assertEqual(stale, [(("file008", "func_A", "byte-offset", "*"), 3, 2), (("file008", "func_GONE", "const-local", "k"), 1, 0)])

    def test_the_committed_list_parses(self):
        for key, (n, verdict, reason) in RC.read_reviews().items():
            self.assertIn(verdict, RC.VERDICTS); self.assertGreater(n, 0)


class UnsignedGeZero(unittest.TestCase):
    def soft(self, src):
        return [h[2] for h in (RC.function_hits(src, "f") or []) if h[0] == "unsigned-ge-zero"]

    def test_always_true_comparison(self):
        self.assertEqual(self.soft("void f(O *o) { u32 one = (u32)o->state >= 0U; o->x = one; }"), [">= 0U"])
        self.assertEqual(self.soft("void f(O *o) { if ((u32)o >= 0u) g(o); }"), [">= 0U"])

    def test_real_comparisons(self):
        self.assertEqual(self.soft("void f(O *o) { if (o->x >= 0) g(o); if (o->y >= 0x10U) g(o); if (o->z >= 0.5) g(o); }"), [])


class RoundConst(unittest.TestCase):
    def soft(self, src):
        return [h[2] for h in (RC.function_hits(src, "f") or []) if h[0] == "round-const"]

    def test_one_spelled_as_a_difference(self):
        self.assertEqual(self.soft("u16 f(u16 a) { return (u32)((f64)a * (2.0 - 1.0) + 0.5); }"), ["2.0 - 1.0"])
        self.assertEqual(self.soft("void f(O *o) { f64 k; k = 1.0 - 2.0; o->x = o->x * k; }"), ["1.0 - 2.0"])
        self.assertEqual(self.soft("void f(O *o) { o->x = o->x * (1.0 - 0.5); }"), ["1.0 - 0.5"])
        self.assertEqual(self.soft("void f(O *o) { o->x = o->x / (2.0f - 1.0f); }"), ["2.0f - 1.0f"])

    def test_division_by_one(self):
        self.assertEqual(self.soft("u16 f(u16 a) { return (u32)((f64)a / 1.0 + 0.5); }"), ["/ 1.0"])
        self.assertEqual(self.soft("void f(O *o) { o->x = o->y / 1.0f; }"), ["/ 1.0"])
        self.assertEqual(self.soft("void f(O *o) { o->x = o->y / 1.5; o->z = o->y / 10.0; o->w = o->y / 1; }"), [])

    def test_real_window_times_are_not_flagged(self):
        self.assertEqual(self.soft("void f(O *o, f64 t) { o->x = t / (95.91666674613951 - 93.91666674613951); }"), [])
        self.assertEqual(self.soft("void f(O *o, f64 t) { o->x = t * (10.8 - 7.4) + 7.4; }"), [])
        self.assertEqual(self.soft("void f(O *o, f64 t) { o->x = t / (26.0 - 24.0); }"), [])

    def test_ordinary_arithmetic_is_not_flagged(self):
        self.assertEqual(self.soft("void f(O *o, f64 t) { o->x = t * 2.0 - 1.0; }"), [])
        self.assertEqual(self.soft("void f(s32 a) { g(a * 2 - 1); g((2 - 1)); }"), [])
        self.assertEqual(self.soft("void f(O *o) { o->x = (1.0 - 0.5 * o->y); }"), [])

    def test_times_one_float(self):
        f = lambda src: [h[1:] for h in (RC.function_hits(src, "f") or []) if h[0] == "times-one-float"]
        self.assertEqual(f("void f(O *o, f32 a) { o->x = a * 1.0f + o->y; }"), [("soft", "* 1.0f")])
        self.assertEqual(f("void f(O *o) { o->b = (u32)o->n * 1.0; }"), [("soft", "* 1.0")])
        self.assertEqual(f("void f(O *o, f32 a) { o->x = a * 1.5f; o->y = a * 10.0f; o->z = a * 1.0e3; }"), [])

    def test_it_is_soft(self):
        h = RC.function_hits("u16 f(u16 a) { return (u32)((f64)a * (2.0 - 1.0) + 0.5); }", "f")
        self.assertEqual([x[1] for x in h if x[0] == "round-const"], ["soft"])


class DoWhileThroughMacro(unittest.TestCase):
    SRC = ("#define PLACE(a, b) do { place(a, b); } while (0)\n"
           "void f(void) {\n    PLACE(1, 2.0f);\n    PLACE(3, 4.0f);\n    do { g(); } while (0);\n}\n")

    def test_a_file_macro_block_is_listed(self):
        h = [x for x in RC.function_hits(self.SRC, "f") if x[0] == "do-while-0"]
        self.assertEqual([x[1] for x in h], ["soft"] * 3)
        self.assertEqual(sorted(x[2] for x in h), ["do { ... } while (0)"] + ["do { ... } while (0) (through a macro)"] * 2)

    def test_no_macro_no_extra_hit(self):
        h = [x for x in RC.function_hits("void f(void) {\n    do { g(); } while (0);\n}\n", "f") if x[0] == "do-while-0"]
        self.assertEqual(len(h), 1)


if __name__ == "__main__":
    unittest.main()
