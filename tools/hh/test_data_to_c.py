"""Checks for tools/hh/data_to_c.py (asm .data -> generated C)."""
import os
import shutil
import subprocess
import tempfile
import unittest

import data_to_c as D

HH = D.HH
ASM = """.include "macro.inc"

.section .data, "wa"

nonmatching D_80100000

dlabel D_80100000
    /* 1000 80100000 00000001 */ .word 0x00000001
    /* 1004 80100004 80100010 */ .word D_80100010
    /* 1008 80100008 80100016 */ .word D_80100014 + 0x2
    /* 100C 8010000C 80000400 */ .word func_80000400
enddlabel D_80100000

dlabel D_80100010
    /* 1010 80100010 1234 */ .short 0x1234
    /* 1012 80100012 5678 */ .short 0x5678

dlabel D_80100014
    /* 1014 80100014 0001 */ .short 0x0001

dlabel D_80100016
    /* 1016 80100016 0002 */ .short 0x0002

dlabel D_80100018
    /* 1018 80100018 */ .asciz "a?\\"b"
    /* 613F2262 00000000 */
.align 2

dlabel D_80100020
    /* 1020 80100020 3F800000 */ .float 1.0
    /* 1024 80100024 80100002 */ .word D_80100016 - 0x14
    /* 1028 80100028 00000000 */ .word 0x00000000
    /* 102C 8010002C 00000000 */ .word 0x00000000
"""
WORDS = ["00000001", "80100010", "80100016", "80000400", "12345678", "00010002",
         "613F2262", "00000000", "3F800000", "80100002", "00000000", "00000000"]
BLOB = {"seg": "file999", "rom": 0x1000, "end": 0x1030, "vram": 0x80100000,
        "unit": "data/file999/data_80100000", "asm": "asm/data/1000.data.s"}


def image():
    return b"\0" * 0x1000 + bytes.fromhex("".join(WORDS))


STRINGS = '''.section .rodata
.align 2
nonmatching D_80100000
dlabel D_80100000
    /* 0 80100000 */ .asciz "a"
    /* 61000000 */
.align 2
    /* 4 80100004 */ .asciz "Japanese"
    /* A4A20000 */
.align 2
enddlabel D_80100000
dlabel D_80100008
    /* 8 80100008 */ .asciz ""
    /* 00000000 */
.align 2
enddlabel D_80100008
.section .text
'''
STRING_BYTES = bytes.fromhex("61000000A4A2000000000000")


class DataToCTests(unittest.TestCase):
    def test_parse(self):
        labels, relocs, words, strings = D.parse_asm(ASM)
        self.assertEqual(labels[0], ("D_80100000", 0x80100000))
        self.assertEqual(relocs[0x80100008], ("D_80100014", 2))
        self.assertEqual(relocs[0x80100024], ("D_80100016", -0x14))
        self.assertEqual(words[0x80100012], (2, 0x5678))
        self.assertEqual(strings, {"D_80100018"})

    def test_render(self):
        text = D.render(BLOB, image(), D.parse_asm(ASM))
        # relocations stay symbol references (an unaligned label goes through its containing object)
        self.assertIn("(u32)D_80100010, (u32)D_80100014 + 0x2, (u32)func_80000400", text)
        self.assertIn("(u32)D_80100014 - 0x12", text)
        self.assertNotIn("0x80100010", text)
        self.assertIn("extern void func_80000400();", text)
        self.assertIn("extern u16 D_80100010[];", text)
        self.assertIn("u16 D_80100010[0x2] = {\n    0x1234, 0x5678,\n};", text)
        self.assertIn("/* D_80100016 = D_80100014 + 0x2 (unaligned", text)
        self.assertIn('char D_80100018[0x8] = "a\\?\\"b";', text)
        self.assertIn("u32 D_80100020[0x4] = {\n    0x3F800000,", text)
        self.assertEqual(D.defined_symbols(text), ["D_80100000", "D_80100010", "D_80100014", "D_80100018", "D_80100020"])

    def test_rejects_mismatches(self):
        bad = bytearray(image())
        bad[0x1000 + 3] = 2                     # literal no longer matches the ROM
        with self.assertRaises(ValueError):
            D.render(BLOB, bytes(bad), D.parse_asm(ASM))
        bad = bytearray(image())
        bad[0x1000 + 7] = 0x14                  # relocation value disagrees with its symbol
        with self.assertRaises(ValueError):
            D.render(BLOB, bytes(bad), D.parse_asm(ASM))
        with self.assertRaises(ValueError):     # IDO pads each .data section to 16
            D.render(dict(BLOB, end=0x1028), image(), D.parse_asm(ASM))
        with self.assertRaises(ValueError):
            D.parse_asm("dlabel D_80100000\n    /* 1000 80100000 */ .word foo bar\n")

    def test_c_string(self):
        self.assertEqual(D.c_string(b"ab\n\0\0\0"), "ab\\n")
        self.assertIsNone(D.c_string(b"ab\0x"))     # bytes after the terminator
        self.assertIsNone(D.c_string(b"\xa4\xa2\0\0"))  # EUC-JP stays raw bytes
        self.assertIsNone(D.c_string(b"\0\0\0\0"))

    def test_inline_strings_rejects_code_relocations_and_bad_bytes(self):
        # This mode must fail rather than flatten anything other than strings.
        for extra in (".word D_80100000", ".float 1.0", "jr $ra", ".section .late_rodata",
                      "/* 1010 80100010 00000000 */ .word 0x00000000"):    # an annotated data line is not a comment
            with self.subTest(extra=extra), self.assertRaises(ValueError):
                D.inline_string_block(STRINGS + extra + "\n", STRING_BYTES)
        with self.assertRaises(ValueError):
            D.inline_string_block(STRINGS, b"x" + STRING_BYTES[1:])
        with self.assertRaises(ValueError):
            D.inline_string_block(STRINGS.replace("4 80100004", "4 80100010"), STRING_BYTES)

    def test_inline_strings_drops_trailing_section_padding(self):
        # splat renders the readonly section's zero tail as `.asciz ""`; IDO's alignment supplies it (12-07)
        pad = STRINGS.replace("enddlabel D_80100008", '    /* C 8010000C */ .asciz ""\n    /* 00000000 */\nenddlabel D_80100008')
        text, _ = D.inline_string_block(pad, STRING_BYTES + b"\0" * 4)
        self.assertEqual(text, D.inline_string_block(STRINGS, STRING_BYTES)[0])
        self.assertIn("const u8 D_80100008[0x4] =", text)     # a lone "" is an object, not padding

    def test_word_block_declared_u8_is_a_string_and_keep_inlined_never_fails(self):
        words = ("dlabel D_80100000\n    /* 0 80100000 00000000 */ .word 0x00000000\n"
                 "    /* 4 80100004 61620A00 */ .word 0x61620A00\nenddlabel D_80100000\n")
        image = bytes.fromhex("0000000061620A00")
        with tempfile.TemporaryDirectory() as tmp:
            path = os.path.join(tmp, "D_80100000.s")
            with open(path, "w") as f:
                f.write(".section .rodata\n" + words)
            text = 'extern u8 D_80100000[];\n#pragma GLOBAL_ASM("%s")\n' % path
            out, n, names = D.inline_text(text, image)
            self.assertIn('const u8 D_80100000[0x8] =\n    "\\000\\000\\000\\000"\n    "ab\\n";', out)
            self.assertIn("extern const u8 D_80100000[];", out)
            # without the declaration nothing types the words as a string: a re-render keeps the block as asm
            bare = '#pragma GLOBAL_ASM("%s")\n' % path
            previous = "/* Readonly diagnostics, formerly D_80100000.s. */\nconst u8 D_80100000[0x8] =\n"
            self.assertEqual(D.keep_inlined(bare, previous, image), bare)

    def test_keep_typed_restores_hand_typed_regions(self):
        region = ("/* Readonly objects, formerly D_1.s D_2.s. */\nconst s32 D_80100000[1] = { 1 };\n\n"
                  "const s32 D_80100004[1] = { 2 };\n/* end readonly objects */\n")
        previous = "int a;\n" + region + "int b;\n"
        render = 'int a;\n#pragma GLOBAL_ASM("asm/x/D_1.s")\n\n#pragma GLOBAL_ASM("asm/x/D_2.s")\nint b;\n'
        self.assertEqual(D.keep_inlined(render, previous, b""), previous)
        apart = 'int a;\n#pragma GLOBAL_ASM("asm/x/D_1.s")\nint c;\n#pragma GLOBAL_ASM("asm/x/D_2.s")\nint b;\n'
        self.assertEqual(D.keep_inlined(apart, previous, b""), apart)     # not the same run of blocks: unchanged

    def test_keep_inlined_restores_only_previously_converted_blocks(self):
        # A from-scratch render emits readonly blocks as GLOBAL_ASM; the blocks the unit's previous source had
        # converted to C (and only those) are converted again, so a re-render cannot lose C data credit
        with tempfile.TemporaryDirectory() as tmp:
            a, b = os.path.join(tmp, "_ro_func_80100100.s"), os.path.join(tmp, "_ro_func_80100200.s")
            for path in (a, b):
                with open(path, "w") as f:
                    f.write(STRINGS)
            text = ('extern u8 D_80100000[];\n#pragma GLOBAL_ASM("%s")\n#pragma GLOBAL_ASM("%s")\n' % (a, b))
            previous = "/* Readonly diagnostics, formerly _ro_func_80100100.s. */\nconst u8 D_80100000[0x8] =\n"
            out = D.keep_inlined(text, previous, STRING_BYTES)
            self.assertIn("/* Readonly diagnostics, formerly _ro_func_80100100.s. */\nconst u8 D_80100000[", out)
            self.assertIn('#pragma GLOBAL_ASM("%s")' % b, out)
            self.assertNotIn('#pragma GLOBAL_ASM("%s")' % a, out)
            self.assertIn("extern const u8 D_80100000[];", out)
            self.assertEqual(D.keep_inlined(text, "", STRING_BYTES), text)    # nothing converted before: unchanged

    @unittest.skipUnless(os.path.exists(os.path.join(HH, "tools/ido/7.1/cc")), "IDO not available")
    def test_inline_strings_ido_readonly_layout(self):
        from elftools.elf.elffile import ELFFile
        text, names = D.inline_string_block(STRINGS, STRING_BYTES)
        self.assertEqual(names, {"D_80100000", "D_80100008"})
        with tempfile.TemporaryDirectory() as tmp:
            c, o = os.path.join(tmp, "s.c"), os.path.join(tmp, "s.o")
            with open(c, "w") as f:
                f.write("typedef unsigned char u8;\n" + text)
            import idoflags
            subprocess.run([os.path.join(HH, "tools/ido/7.1/cc"), "-c"] + idoflags.BASE + ["-O2", "-o", o, c],
                           check=True, capture_output=True)
            with open(o, "rb") as f:
                elf = ELFFile(f)
                data = elf.get_section_by_name(".rodata").data()
                self.assertEqual(data, STRING_BYTES + b"\0" * 4)  # IDO's section-end alignment
                syms = {s.name: s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols()}
                self.assertEqual(syms["D_80100008"], 8)
                self.assertIsNone(elf.get_section_by_name(".rel.rodata"))

    @unittest.skipUnless(os.path.exists(os.path.join(HH, "tools/ido/7.1/cc")) and shutil.which("mips-linux-gnu-readelf"),
                         "IDO / binutils not available")
    def test_ido_layout(self):
        from elftools.elf.elffile import ELFFile
        text = D.render(BLOB, image(), D.parse_asm(ASM))
        with tempfile.TemporaryDirectory() as tmp:
            c, o = os.path.join(tmp, "d.c"), os.path.join(tmp, "d.o")
            with open(c, "w") as f:
                f.write(text)
            import idoflags
            subprocess.run([os.path.join(HH, "tools/ido/7.1/cc"), "-c"] + idoflags.BASE + ["-O2", "-o", o, c],
                           check=True, capture_output=True)
            with open(o, "rb") as f:
                elf = ELFFile(f)
                data = elf.get_section_by_name(".data").data()
                rel = {r["r_offset"] for r in elf.get_section_by_name(".rel.data").iter_relocations()}
                syms = {s.name: s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols()}
        self.assertEqual(rel, {4, 8, 12, 0x24})
        rom = image()[0x1000:]
        self.assertEqual(len(data), len(rom))
        self.assertTrue(all(data[i:i + 4] == rom[i:i + 4] for i in range(0, len(rom), 4) if i not in rel))
        self.assertEqual(syms["D_80100014"], 0x14)
        self.assertEqual(syms["D_80100018"], 0x18)

    @unittest.skipUnless(os.path.exists(os.path.join(HH, "build/expanded.bin")) and D.listed_segments(),
                         "needs make setup")
    def test_generated_files_current(self):
        cwd = os.getcwd()
        try:
            self.assertEqual(D.generate(check=True), 0)
        finally:
            os.chdir(cwd)



class KeepExtents(unittest.TestCase):
    """12-07: a re-render keeps a converted readonly object exactly as the unit's source has it (its zero tail)."""
    PREV = ('/* Readonly diagnostics, formerly D_80000100.s. */\nconst u8 D_80000100[0x10] =\n    "ab\\000\\000"\n'
            '    "\\000\\000\\000\\000"\n    "\\000\\000\\000\\000"\n    "\\000\\000\\000";\n\nvoid f(void) {\n}\n')
    NEW = ('#include "common.h"\n/* Readonly diagnostics, formerly D_80000100.s. */\nconst u8 D_80000100[0x4] =\n    "ab\\000";\n'
           '\nvoid f(void) {\n}\n')

    def test_previous_extent_is_kept(self):
        out = D.keep_extents(self.NEW, self.PREV)
        self.assertIn("const u8 D_80000100[0x10] =", out)
        self.assertNotIn("[0x4]", out)
        self.assertTrue(out.endswith("\nvoid f(void) {\n}\n"))

    def test_nothing_to_keep(self):
        self.assertEqual(D.keep_extents(self.NEW, ""), self.NEW)
        self.assertEqual(D.keep_extents(self.NEW, self.NEW), self.NEW)

if __name__ == "__main__":
    unittest.main()
