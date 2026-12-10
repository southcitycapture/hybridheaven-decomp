"""12-07: shift_check's linker-script edit and its moved/pinned verdict."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import shift_check as SC

LD = """    .main 0x80000460 : AT(main_ROM_START) SUBALIGN(16)
    {
        main_TEXT_START = .;
        build/src/main/80000460.o(.text);
    }
    .file008 0x80107830 : AT(file008_ROM_START)
    {
        file008_TEXT_START = .;
    }
"""


class Shift(unittest.TestCase):
    def test_script(self):
        ld = LD.replace("build/src/main/80000460.o(.text);", 'build/src/main/80000460.o(.text);\n        ASSERT(ABSOLUTE(.) == 0x80037730, "main/80001060: wrong .data start");')
        out, asserts = SC.shifted_script(ld, "main", 0x10)
        self.assertIn("main_TEXT_START = .;\n        . += 0x10;\n        build/src/main/80000460.o(.text);", out)
        self.assertEqual((out.count(". += 0x10;"), asserts, "ASSERT" in out), (1, 1, False))
        self.assertRaises(ValueError, SC.shifted_script, LD, "file999", 0x10)

    def test_classify(self):
        before = {"mainSchedCreate": (0x80000460, ".main"), "D_80001000": (0x80001000, "ABS"), "B_80002000": (0x80002000, ".main_bss"),
                  "bootSoundInit": (0x80107830, ".file008"), "D_80107840": (0x80107840, "ABS"), "odd": (0x80000500, ".main")}
        after = {"mainSchedCreate": (0x80000470, ".main"), "D_80001000": (0x80001000, "ABS"), "B_80002000": (0x80002010, ".main_bss"),
                 "bootSoundInit": (0x80107830, ".file008"), "D_80107840": (0x80107840, "ABS"), "odd": (0x80000504, ".main")}
        self.assertEqual(SC.classify(before, after, {".main", ".main_bss"}, 0x80000460, 0x80100000, 0x10),
                         {"mainSchedCreate": "moved", "D_80001000": "pinned", "B_80002000": "moved", "odd": "other"})


if __name__ == "__main__":
    unittest.main()
