"""12-03: srcbuild.context_for (repair runs' context.h) must compile. 31 of the trick audit's 114 functions got a
context.h that did not: snippet macros leaking into later declarations, old-style definitions kept whole, a private
alias suffix the snippet already spelled, the worker `X_ctx` idiom, `#define D_X 0.4` turned into `#define 0.4 0.4`."""
import os, subprocess, sys, tempfile, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import srcbuild, idoflags
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))


class Helpers(unittest.TestCase):
    def test_kr_header(self):
        lines = ["s32 func_80016EAC(arg0, arg1)", "u16 arg0;", "s32 arg1;", "{", "    return 0;", "}"]
        self.assertEqual(srcbuild.kr_definition_header(lines, 0), ("s32 func_80016EAC()", 3))

    def test_ansi_is_not_kr(self):
        self.assertIsNone(srcbuild.kr_definition_header(["s32 func_80016EAC(s32 a) {", "}"], 0))

    def test_ctx_idiom(self):
        t = "#define func_80020744 func_80020744_ctx\n#include \"context.h\"\n#undef func_80020744\nextern void func_80020744(s32);\n"
        self.assertEqual(srcbuild.without_ctx_idiom(t), "#include \"context.h\"\nextern void func_80020744(s32);\n")


@unittest.skipUnless(os.path.isdir(os.path.join(HH, "asm/nonmatchings/main")), "needs make setup")
class Compiles(unittest.TestCase):
    def check(self, seg, fn):
        with tempfile.TemporaryDirectory() as d:
            open(d + "/context.h", "w").write(srcbuild.context_for(seg, fn))
            open(d + "/a.c", "w").write('#include "context.h"\n')
            r = subprocess.run([os.path.join(HH, "tools/ido/7.1/cc"), "-c"] + idoflags.BASE + ["-I", HH + "/include", "-I", HH + "/src",
                                "-O2", "-o", d + "/a.o", "a.c"], cwd=d, capture_output=True, text=True)
            self.assertEqual(r.returncode, 0, r.stderr[-600:])

    def test_leaked_macro(self): self.check("file057", "battleStrikeMotion1DPlay")         # `#define b31 u30.w.b31` leaked

    def test_old_style_neighbour(self): self.check("main", "resFree")

    def test_suffix_collision(self): self.check("file009", "func_801C4058")

    def test_ctx_idiom_neighbour(self): self.check("file014", "func_80243A4C")


if __name__ == "__main__":
    unittest.main()
