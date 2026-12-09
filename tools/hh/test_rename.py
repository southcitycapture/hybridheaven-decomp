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
        self.assertEqual(rename.rows_for(own, [r]), [r])
        self.assertEqual(rename.rows_for(other, [r]), [])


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
