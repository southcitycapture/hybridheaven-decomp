import os, re, sys, unittest

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rename, symnames


def row(old, new, addr, kind="func", status="applied", seg="main"):
    return dict(seg=seg, addr=addr, old=old, new=new, kind=kind, status=status, evidence="test", line=1)


class Token(unittest.TestCase):
    def test_derived_names_follow(self):
        rows = [row("func_800021B4", "joyReadControllers", 0x800021B4), row("D_8005CE50", "gJoyContPads", 0x8005CE50, "data")]
        src = ("#define D_8005CE50 D_8005CE50__func_800021B4\n"
               "typedef struct func_800021B4_Out { u16 b; } func_800021B4_Out;\n"
               "void func_800021B4(void) { D_8005CE50[0] = func_800021B40; xfunc_800021B4(); _ro_func_800021B4; }\n")
        out = rename.sub_all(src, rows)
        self.assertIn("#define gJoyContPads gJoyContPads__joyReadControllers", out)
        self.assertIn("joyReadControllers_Out", out)
        self.assertIn("void joyReadControllers(void)", out)
        self.assertIn("func_800021B40", out)        # a longer token is another symbol
        self.assertIn("xfunc_800021B4", out)        # a letter before it: not the symbol
        self.assertIn("_ro_joyReadControllers", out)

    def test_json_values(self):
        rows = [row("func_800021B4", "joyReadControllers", 0x800021B4)]
        got = rename.json_sub({"function": "func_800021B4", "x": "func_800021B4@main", "y": "afunc_800021B4"}, rows)
        self.assertEqual(got, {"function": "joyReadControllers", "x": "joyReadControllers@main", "y": "afunc_800021B4"})

    def test_block_is_idempotent(self):
        rows = [row("func_800020B0", "joyInitControllers", 0x800020B0), row("D_8005CE20", "gSiMesgQueue", 0x8005CE20, "data"),
                row("func_80002364", "joySetRepeat", 0x80002364, status="deferred:x")]
        text = "// head\nmain = 0x80001078; // type:func\n"
        once = rename.with_block(text, rows)
        self.assertEqual(rename.with_block(once, rows), once)
        self.assertIn("joyInitControllers = 0x800020B0; // type:func\n", once)
        self.assertIn("gSiMesgQueue = 0x8005CE20;\n", once)
        self.assertNotIn("joySetRepeat", once)
        self.assertTrue(once.startswith(text))

    def test_validate(self):
        bad = [row("func_800020B0", "func_800020B0x", 0x800020B0), row("func_800020B0", "D_80000000", 0x800020B4),
               row("func_80000000", "ok", 0x80000000, status="maybe")]
        errs = "\n".join(rename.validate(bad))
        self.assertIn("is an address name", errs)
        self.assertIn("is not at 0x800020B4", errs)
        self.assertIn("status 'maybe'", errs)
        self.assertIn("old func_800020B0 also", errs)


class Reviews(unittest.TestCase):
    def test_review_lines_follow_a_renamed_function(self):
        rows = [dict(seg="file015", old="func_80242DCC", new="obj058Actor30Message5", kind="func", status="applied"),
                dict(seg="file016", old="func_80242DCC", new="otherName", kind="func", status="deferred:x"),
                dict(seg="file015", old="D_80242DCC", new="gData", kind="data", status="applied")]
        text = ("seg\tfunc\trule\tdetail\tn\tverdict\treason\n"
                "file015\tfunc_80242DCC\tdo-while-0\td\t3\tsuspect\tfunc_80242DCC is named in the reason\n"
                "file016\tfunc_80242DCC\tdo-while-0\td\t1\tsuspect\tanother segment's function\n"
                "file015\tD_80242DCC\tx\td\t1\tplausible\tnot a function row\n")
        out = rename.review_sub(text, rows).split("\n")
        self.assertEqual(out[1].split("\t")[:2], ["file015", "obj058Actor30Message5"])
        self.assertIn("func_80242DCC is named in the reason", out[1])       # only the key column changes
        self.assertEqual(out[2].split("\t")[1], "func_80242DCC")           # deferred row, other segment
        self.assertEqual(out[3].split("\t")[1], "D_80242DCC")
        self.assertEqual(rename.review_sub(rename.review_sub(text, rows), rows), rename.review_sub(text, rows))


class SegmentJson(unittest.TestCase):
    def test_a_scoped_row_renames_its_own_units_records_only(self):
        r = dict(seg="file012", old="func_80242ED4", new="cpuPadInit", kind="func", status="applied")
        d = {"file012/80242D80": {"span": ["0x80248F20", "0x20"], "function": "func_80242ED4"},
             "file014/80242890": {"span": ["0x0", "0x4"], "function": "func_80242ED4"},      # another overlay's function
             "list": ["func_80242ED4"]}
        out = rename.json_seg_sub(d, {"file012": [r]})
        self.assertEqual(out["file012/80242D80"]["function"], "cpuPadInit")
        self.assertEqual(out["file012/80242D80"]["span"], ["0x80248F20", "0x20"])
        self.assertEqual(out["file014/80242890"]["function"], "func_80242ED4")
        self.assertEqual(out["list"], ["func_80242ED4"])
        self.assertEqual(rename.json_seg_sub(out, {"file012": [r]}), out)


class Overlapping(unittest.TestCase):
    def test_a_global_row_whose_address_name_another_segment_has_is_refused(self):
        r = dict(seg="file010", old="func_801F59B8", new="obj022TintFlicker", kind="func", status="applied")
        errs = rename.overlapping([r], {"func_801F59B8": {"file010", "file028"}})
        self.assertEqual(len(errs), 1); self.assertIn("file028", errs[0])
        self.assertEqual(rename.overlapping([r], {"func_801F59B8": {"file010"}}), [])
        d = dict(r, kind="data")
        self.assertEqual(rename.overlapping([d], {"func_801F59B8": {"file010", "file028"}}), [])


class Scoped(unittest.TestCase):
    def test_shared_slot_rows_stay_in_their_segment(self):
        # file059 and file060 share the CPU slot: func_8038CFC0 is a different function in each
        r = row("func_8038CFC0", "cpuSickleManMoveInit", 0x8038CFC0, seg="file059")
        self.assertTrue(rename.scoped(r))
        self.assertFalse(rename.scoped(row("func_80107830", "x", 0x80107830, seg="file008")))   # resident
        self.assertFalse(rename.scoped(row("func_80005270", "x", 0x80005270)))
        own = os.path.join(rename.HH, "src/file059/8038CFC0.c")
        other = os.path.join(rename.HH, "src/file060/8038CFC0.c")
        self.assertEqual(rename.seg_of(own), "file059")
        self.assertEqual(rename.seg_of(os.path.join(rename.HH, "src/data/file059/x.c")), "file059")
        self.assertIsNone(rename.seg_of(os.path.join(rename.HH, "include/common.h")))
        self.assertEqual(rename.seg_of(os.path.join(rename.HH, "include/types/file025.h")), "file025")
        self.assertEqual(rename.rows_for(own, [r]), [r])
        self.assertEqual(rename.rows_for(other, [r]), [])


class Users(unittest.TestCase):
    def test_user_segment_takes_the_scoped_name(self):
        import tempfile
        with tempfile.NamedTemporaryFile("w", suffix=".tsv", delete=False) as f:
            f.write("file099+file008\t8038B7E0\tfunc_8038B7E0\tlevelSelectMain\tfunc\tapplied\ttest\n")
        r, = rename.load(f.name); os.unlink(f.name)
        self.assertEqual((r["seg"], r["users"]), ("file099", ["file008"]))
        self.assertTrue(rename.scoped(r))
        H = rename.HH
        for path, want in (("matched/file099/func_8038B7E0.c", True), ("matched/file008/func_80123850.c", True),
                           ("matched/file100/func_8038B7E0.c", False), ("src/main/x.c", False)):
            self.assertEqual(rename.rows_for(os.path.join(H, path), [r]) == [r], want, path)


class SegKeyedJson(unittest.TestCase):
    def test_unit_keyed_entry_takes_its_segments_rows(self):
        r = row("func_801EACEC", "demo01Act1", 0x801EACEC, seg="file027")
        d = {"file027/801E1BE0": {"after": {"func_801EACEC": "x"}}, "file028/801E1BE0": {"after": {"func_801EACEC": "y"}}}
        out = rename.json_seg_sub(d, {"file027": [r]})
        self.assertEqual(out["file027/801E1BE0"]["after"], {"demo01Act1": "x"})
        self.assertEqual(out["file028/801E1BE0"]["after"], {"func_801EACEC": "y"})

    def test_structural_tag(self):
        self.assertTrue(rename.structural(dict(row("func_1", "demo00Cut0Task0Thread0Act0", 0), evidence="structural: data")))
        self.assertFalse(rename.structural(row("func_1", "joyRead", 0)))


class ReviewsScoped(unittest.TestCase):
    def test_review_lines_follow_scoped_and_global_rows(self):
        import tempfile
        rows = [dict(row("func_8038CFC0", "cpuX", 0x8038CFC0, seg="file059"), users=[]),
                dict(row("func_800021B4", "joyRead", 0x800021B4), users=[])]
        with tempfile.NamedTemporaryFile("w", suffix=".tsv", delete=False, encoding="utf-8") as f:
            f.write("# h\nfile059\tfunc_8038CFC0\tr\t*\t1\tdebt\tx\nfile060\tfunc_8038CFC0\tr\t*\t1\tdebt\tx\n"
                    "main\tfunc_800021B4\tr\t*\t1\tdebt\tx\n")
        self.assertEqual(rename.sync_reviews(rows, f.name), 2)
        got = [l.split("\t")[1] for l in open(f.name, encoding="utf-8").read().split("\n")[1:] if l]
        os.unlink(f.name)
        self.assertEqual(got, ["cpuX", "func_8038CFC0", "joyRead"])


class Resume(unittest.TestCase):
    """--apply on a half-renamed tree (after a merge brought in a file with the old name)"""
    def setUp(self):
        self.r = row("func_800021B4", "joyReadControllers", 0x800021B4)
        self.texts = {os.path.join(rename.HH, "src/main/a.c"): "void joyReadControllers(void) {}\n",
                      os.path.join(rename.HH, "matched/main/b.c"): "void func_800021B4(void);\n"}

    def test_half_applied_row_resumes(self):
        block = rename.block_names(rename.with_block("", [self.r]))
        self.assertIn(("joyReadControllers", 0x800021B4), block)
        self.assertEqual(rename.collisions([self.r], self.texts, block), [])
        out = {f: rename.sub_all(t, [self.r]) for f, t in self.texts.items()}
        self.assertTrue(all("func_800021B4" not in t for t in out.values()))

    def test_new_row_still_collides(self):
        # not in the named block: the name already in the tree is another symbol
        errs = rename.collisions([self.r], self.texts, set())
        self.assertTrue(errs and "would merge two symbols" in errs[0], errs)

    def test_block_address_must_match(self):
        other = row("func_800021B4", "joyReadControllers", 0x800021B4)
        self.assertEqual(rename.resumable([other], {("joyReadControllers", 0x80002000)}), [])


class Names(unittest.TestCase):
    def test_func_pattern_keeps_address_names(self):
        self.assertTrue(re.fullmatch(symnames.FUNC, "func_80001234"))
        self.assertFalse(re.fullmatch(symnames.FUNC, "main"))
        self.assertFalse(re.fullmatch(symnames.FUNC, "D_80001234"))
        self.assertTrue(re.fullmatch(symnames.SYM, "D_80001234"))
        for n in symnames.FUNC_NAMES: self.assertTrue(re.fullmatch(symnames.FUNC, n), n)
        for n in symnames.DATA_NAMES: self.assertTrue(re.fullmatch(symnames.SYM, n), n)

    def test_address(self):
        self.assertEqual(symnames.address("func_80001234"), 0x80001234)
        self.assertIsNone(symnames.address("nothing_here"))
        for n, a in symnames.ADDRESSES.items(): self.assertEqual(symnames.address(n), a)


if __name__ == "__main__":
    unittest.main()


class ForeignTestRefs(unittest.TestCase):
    """--apply must be idempotent: test data naming another segment's symbol by a globally renamed address name
    would be rewritten by every run (test_srcbuild spelled file028's function at 0x801FC490 by its address name, which file010's musicTaskInit row renames)"""
    def test_flags_other_segments_token(self):
        rows = [row("func_80001234", "fooBar", 0x80001234)]
        errs = rename.foreign_test_refs(rows, {"t": "allow = 'file028:func_80001234,file028 func_80001234'"})
        self.assertEqual(len(errs), 2)

    def test_own_segment_and_placeholders_pass(self):
        rows = [row("func_80001234", "fooBar", 0x80001234)]
        self.assertEqual(rename.foreign_test_refs(rows, {"t": "'main func_80001234', 'file028 func_801FFFF0'"}), [])

    def test_tree_fixtures_are_immune(self):
        self.assertEqual(rename.foreign_test_refs(rename.load()), [])


class HandEntriesAndOverlap(unittest.TestCase):
    def test_hand_written_name_not_in_block(self):
        rows = [row("func_80001234", "fooBar", 0x80001234), row("func_80001240", "bazQux", 0x80001240)]
        text = "fooBar = 0x80001234; // type:func size:0x5C\n"
        out = rename.with_block(text, rows)
        self.assertEqual(out.count("fooBar = "), 1)
        self.assertIn("bazQux = 0x80001240; // type:func\n", out)
        self.assertIn(("fooBar", 0x80001234), rename.block_names(out))

    def test_overlap_rows_are_scoped(self):
        a = row("func_80001234", "fooA", 0x80001234, seg="file056"); a["overlap"] = True
        self.assertTrue(rename.scoped(a))
