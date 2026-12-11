"""12-08: shift_build (the shiftable link's inputs) and shift_probe's helpers."""
import json, os, re, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import shift_build as SB
import shift_probe as SP
import shift_fixup as SF

LD = """SECTIONS
{
    main_ROM_START = __romPos;
    .main 0x80000460 : AT(main_ROM_START) SUBALIGN(16)
    {
        main_TEXT_START = .;
        build/src/main/80000460.o(.text);
        build/asm/80000500.o(.text);
        main_DATA_START = .;
        ASSERT(ABSOLUTE(.) == 0x80000600, "main/80000500: wrong .data start");
        build/asm/80000500.o(.data);
    }
    .main_bss (NOLOAD) : SUBALIGN(16)
    {
        build/src/main/80000460.o(.bss);
    }
    .file012 0x802408F0 : AT(file012_ROM_START) SUBALIGN(16)
    {
        file012_TEXT_START = .;
        build/src/file012/802408F0.o(.text);
    }
    .file013 0x802408F0 : AT(file013_ROM_START) SUBALIGN(16)
    {
        file013_TEXT_START = .;
        build/src/file013/802408F0.o(.text);
    }
}
"""


class FakeLayout(SB.Layout):
    def __init__(self, ranges, anchors):
        self.range = ranges; self.anchors = anchors


class Script(unittest.TestCase):
    def test_parse(self):
        segs, owner = SB.parse_script(LD)
        self.assertEqual(list(segs), ["main", "file012", "file013"])
        self.assertEqual(segs["main"], ["build/src/main/80000460.o", "build/asm/80000500.o"])
        self.assertEqual(owner["build/src/file013/802408F0.o"], "file013")

    def test_anchor_script(self):
        out = SB.anchor_script(LD)
        self.assertNotIn("ASSERT", out)
        self.assertIn("        __anc_main_1 = .;\n        build/src/main/80000460.o(.text);", out)
        self.assertIn("        __anc_main_4 = .;\n        build/src/main/80000460.o(.bss);", out)     # bss counts in its segment
        self.assertIn("        __anc_file013_1 = .;\n        build/src/file013/802408F0.o(.text);", out)
        self.assertEqual(len(re.findall(r'__anc_\w+ = \.;', out)), 6)

    def test_names(self):
        self.assertEqual(SB.qname("file012", "func_802408F0"), "file012__func_802408F0")
        self.assertEqual(SB.quote(".L80001234"), '".L80001234"')
        self.assertEqual(SB.quote("D_80001234"), "D_80001234")

    def test_layout(self):
        L = FakeLayout({"main": (0x80000460, 0x800CE990), "file012": (0x802408F0, 0x80249510),
                        "file013": (0x802408F0, 0x80246000), "file057": (0x80358820, 0x8038CFC0)},
                       {"file012": [(0x802408F0, "__anc_file012_1"), (0x80241010, "__anc_file012_2")]})
        self.assertEqual(L.maps(0x80241000), ["file012", "file013"])
        self.assertTrue(L.overlap("file012", "file013")); self.assertFalse(L.overlap("file012", "main"))
        self.assertFalse(L.overlap("file012", "file012"))
        self.assertEqual(L.anchor("file012", 0x80241014), (0x80241010, "__anc_file012_2"))
        self.assertEqual(L.anchor("file012", 0x80241010), (0x80241010, "__anc_file012_2"))
        self.assertIsNone(L.anchor("file012", 0x80240000))

    def test_graph(self):
        g = SB.Graph({"always": ["main"], "unknown": ["file099"],
                      "sets": [{"load": ["file009", "file010"]}, {"load": ["file025"], "one_of": ["file026", "file027"]},
                               {"load": ["file011"], "one_of": [None, "file012"]}],
                      "with": [{"when": ["file011"], "load": ["file057"], "one_of": ["file058", "file059"]}]})
        self.assertTrue(g.together("file009", "file010")); self.assertTrue(g.together("main", "file026"))
        self.assertFalse(g.together("file026", "file027")); self.assertFalse(g.together("file009", "file025"))
        self.assertTrue(g.together("file012", "file058")); self.assertTrue(g.together("file011", "file057"))
        self.assertFalse(g.together("file058", "file059")); self.assertFalse(g.together("file057", "file026"))
        self.assertTrue(g.together("file099", "file026"))                  # not traced: assumed possible
        self.assertTrue(g.together("file200", "file026"))                  # not in the graph at all: assumed possible
        real = SB.Graph(json.load(open(os.path.join(SB.HH, "tools/hh/overlay_graph.json"))))
        self.assertFalse(real.together("file012", "file013")); self.assertTrue(real.together("file025", "file040"))

    def test_region_sym(self):
        self.assertEqual(SB.region_sym("D_801077E0", "0x801077E0"), "__shift_region_file007 + 0x12620")
        self.assertEqual(SB.region_sym("D_800CE9C0", "0x800CE9C0"), "__shift_region_file002")
        self.assertEqual(SB.region_sym("D_80107830", "0x80107830"), "file008_VRAM")       # the end: file008
        self.assertIsNone(SB.region_sym("D_80107834", "0x80107834"))
        self.assertIsNone(SB.region_sym("D_800CE9BC", "0x800CE9BC"))

    def test_chain_script(self):
        ld = ("    main_VRAM_END = .;\n    file008_ROM_START = __romPos;\n    .file008 0x80107830 : AT(file008_ROM_START)\n"
              "    file008_VRAM_END = .;\n    .file009 0x801BF1A0 : AT(file009_ROM_START)\n    file009_VRAM_END = .;\n"
              "    .file057 0x80358820 : AT(file057_ROM_START)\n    file057_VRAM_END = .;\n"
              "    .file058 0x8038CFC0 : AT(file058_ROM_START)\n    file058_VRAM_END = .;\n")
        out = SB.chain_script(ld)
        self.assertIn("    .file008 __shift_region_file008 :", out)
        self.assertIn("    .file009 file008_VRAM_END :", out)
        self.assertIn("    .file057 (0x8038F7E0 - __shift_alloc_file057) :", out)    # top of memory: TOP - allocation
        self.assertIn("__shift_alloc_file057 = MAX(0x36FC0, ALIGN(SIZEOF(.file057) + SIZEOF(.file058), 0x10));", out)
        self.assertIn("__shift_alloc_file099 = MAX(0x4000, (ALIGN(SIZEOF(.file099), 0x10) > 0xFFFF ? "
                      "ALIGN(ALIGN(SIZEOF(.file099), 0x10), 0x10000) : ALIGN(SIZEOF(.file099), 0x10)));", out)
        self.assertIn("    .file058 file057_VRAM_END :", out)
        self.assertIn("__shift_region_file002 = ALIGN(main_VRAM_END, 0x40);", out)
        self.assertIn('__shift_capacity_file058 = ASSERT(file058_VRAM_END <= 0x8038F7E0', out)
        self.assertIn('__shift_capacity_file009 = ASSERT(file009_VRAM_END <= __shift_low_limit', out)
        # the region chain reproduces the matching addresses
        r2 = (0x800CE990 + 0x3F) & ~0x3F
        self.assertEqual((r2, r2 + 0x25800, r2 + 0x26800, r2 + 0x26800 + 0x12670), (0x800CE9C0, 0x800F41C0, 0x800F51C0, 0x80107830))

    def test_fixup_expr(self):
        syms = {"__anc_main_3": 0x80001000, "main_BSS_START": 0x80057BD0, "main_BSS_END": 0x800D8990}
        self.assertEqual(SF.evaluate("__anc_main_3 + 0x10", syms), 0x80001010)
        self.assertEqual(SF.evaluate("main_BSS_END - main_BSS_START", syms), 0x80DC0)
        self.assertEqual(SF.evaluate('"__anc_main_3"', syms), 0x80001000)
        self.assertRaises(KeyError, SF.evaluate, "nosuch + 0x4", syms)
        self.assertEqual(SF.encode("hi", 0x3C090008, 0x80DC0), 0x3C090008)
        self.assertEqual(SF.encode("lo", 0x35290DC0, 0x80DC0), 0x35290DC0)
        self.assertEqual(SF.encode("ahi", 0x3C080000, 0x8005DBD0), 0x3C088006)    # %hi carries
        self.assertEqual(SF.encode("word", 0, 0x80001234), 0x80001234)
        self.assertEqual(SF.encode("li", 0x24044000, 0x4400), 0x24044400)          # li a0, size: addiu kept
        self.assertEqual(SF.encode("li", 0x24044000, 0x8000), 0x34048000)          # past 0x7FFF: ori a0, zero
        self.assertEqual(SF.encode("li", 0x3404C000, 0xC400), 0x3404C400)          # ori stays ori
        self.assertEqual(SF.encode("li", 0x3404C000, 0x20000), 0x3C040002)         # a multiple of 0x10000: lui a0
        self.assertRaises(ValueError, SF.encode, "li", 0x24044000, 0x10010)       # no single instruction
        self.assertEqual(SF.encode("j26", 0x0C000000, 0x8038D9D8), 0x0C0E3676)     # jal target

    def test_graph_proven(self):
        g = SB.Graph(json.load(open(os.path.join(SB.HH, "tools/hh/overlay_graph.json"))))
        self.assertTrue(g.proven("file026", "file100")); self.assertFalse(g.proven("file026", "file055"))
        self.assertTrue(g.together("file026", "file055")); self.assertFalse(g.together("file026", "file097"))
        self.assertTrue(g.proven("file011", "file057")); self.assertTrue(g.proven("file012", "file058"))

    def test_switch_cases(self):
        t = "void f(int a) {\n    switch (a) {\n    case 0x50:\n        func_8038DBA4(a);\n        return;\n" \
            "    case 0x143:\n        func_8038DDD4(a);\n    case 0x11E:\n        func_8038DC3C(a);\n        break;\n" \
            "    default:\n        D_8038D93C(a);\n    }\n}\n"
        c = SB.switch_cases(t)
        self.assertEqual(c[0x50], {"func_8038DBA4"})
        self.assertEqual(c[0x143], {"func_8038DDD4", "func_8038DC3C"})     # falls through into case 0x11E
        self.assertEqual(c[0x11E], {"func_8038DC3C"})
        self.assertEqual(c["default"], {"D_8038D93C"})

    def test_switch_binds(self):
        g = json.load(open(os.path.join(SB.HH, "tools/hh/overlay_graph.json")))
        cwd = os.getcwd(); os.chdir(SB.HH)
        try: b, twins = SB.switch_binds(g["switch"][0])
        finally: os.chdir(cwd)
        self.assertEqual(b[("file011", "D_8038D974")], "file059")            # case 0x51: file 0x3B's descriptors
        self.assertEqual(b[("file011", "func_8038D93C")], "file059")
        self.assertEqual(b[("file011", "D_8038D9C4")], "file061")            # case 0x53
        self.assertEqual(b[("file011", "D_8038D8E0")], "file083")            # descriptor of case 0xFD's creature
        self.assertEqual(b[("file011", "func_8038D8E0")], "file090")         # same address: case 0x146's entry
        self.assertEqual(b[("file011", "D_8038DC30")], "file058")            # twins 058/073: pad them alike
        self.assertIn(["file058", "file073"], twins)                         # case 0xF0: case 0x50: share code

    def test_probe_kinds(self):
        self.assertEqual(SP.name_kind("D_80249958__func_80240A6C_383fa395"), "alias")
        self.assertEqual(SP.name_kind("file012__D_80249958"), "qualified")
        self.assertEqual(SP.name_kind("jtbl_80249958"), "jtbl_")
        self.assertEqual(SP.name_kind("osSendMesg"), "named")


@unittest.skipUnless(os.path.exists(os.path.join(SB.HH, "build/shift/report.json")) or os.environ.get("HH_GATE"),
                     "no shiftable build (make SHIFT=1)")   # HH_GATE: the gate links it first, so a missing image fails
class Built(unittest.TestCase):
    """the outputs of the last `make SHIFT=1`"""
    def setUp(self):
        self.d = os.path.join(SB.HH, "build/shift")

    def test_crc6102(self):
        import struct, shift_rom
        rom = os.path.join(SB.HH, "build/hybridheaven.z64")
        if not os.path.exists(rom): self.skipTest("no matching ROM")
        d = open(rom, "rb").read(0x101000)
        self.assertEqual(shift_rom.crc6102(d), struct.unpack(">II", d[0x10:0x18]))

    def test_no_assertions_no_muldefs(self):
        ld = open(os.path.join(self.d, "hybridheaven.ld")).read()
        self.assertNotIn("ASSERT(ABSOLUTE(.)", ld)                              # no address assertions
        self.assertEqual(ld.count("ASSERT("), ld.count("__shift_capacity_"))   # only capacity checks
        self.assertNotIn("muldefs", open(os.path.join(self.d, "link.args")).read())
        self.assertIn("ASSERT(", open(os.path.join(SB.HH, "hybridheaven.ld")).read())     # the matching script keeps them

    def test_image(self):
        a, b = (os.path.join(SB.HH, p) for p in ("build/shift/expanded.out.bin", "build/expanded.out.bin"))
        if os.path.exists(a) and os.path.getmtime(a) >= os.path.getmtime(b):
            self.assertEqual(open(a, "rb").read(), open(b, "rb").read())

    def test_fixups_hold_unshifted(self):
        elf = os.path.join(self.d, "hybridheaven.elf"); fx = os.path.join(self.d, "fixups.json")
        if not os.path.exists(fx): self.skipTest("no fixups.json")
        p = SF.plan(SB.Elf(elf), json.load(open(fx)))
        self.assertGreater(len(p), 0)
        self.assertEqual([f["place"] for o, x, y, f in p if x != y], [])

    def test_definitions(self):
        syms = open(os.path.join(self.d, "syms.ld")).read()
        self.assertRegex(syms, r'\n\w+ = __anc_main_\d+ \+ 0x[0-9A-F]+;')     # anchored
        names = re.findall(r'^"?([.\w]+)"? = ', syms, re.M)
        self.assertEqual(len(names), len(set(names)))                         # one definition per name

    def test_room_overlays(self):
        elf = os.path.join(self.d, "hybridheaven.elf")
        if not os.path.exists(elf): self.skipTest("no shiftable link")
        E = SB.Elf(elf); S = {n: v for n, v, x, i in E.sym if n and x != 0}
        self.assertEqual(SB.room_overlays(E, S, 0), {"file009", "file010", "file011", "file013", "file056"})
        self.assertEqual(SB.room_overlays(E, S, 64), {"file009", "file010", "file011", "file054"})
        self.assertEqual(SB.room_overlays(E, S, 140), {"file009", "file010", "file011", "file012", "file056"})
        self.assertEqual(SB.room_overlays(E, S, 261), {"file025", "file027", "file100"})
        self.assertEqual(SB.room_overlays(E, S, 115), {"file024"})              # the title
        # file025's cutscene tables share their addresses with other overlays: read them from file025 itself
        # (gDemoTimelines[10] points into cutscene 10, file036)
        self.assertEqual(SB.word_at(E, S["gDemoTimelines"] + 40, seg="file025"), 0x801E4C38)

    def test_indexed_fixups(self):
        fj = os.path.join(self.d, "fixups.json")
        if not os.path.exists(fj):
            if os.environ.get("HH_GATE"): self.fail("no build/shift/fixups.json (HH_GATE: the gate links build/shift first)")
            self.skipTest("no shiftable link")
        # the reasons name tables by their symbols: an image linked before the last rename or graph change carries the
        # old names, so it is not evidence either way (the gates run the tests before they relink build/shift)
        inputs = [os.path.join(SB.HH, p) for p in ("symbol_addrs.txt", "tools/hh/overlay_graph.json", "tools/hh/shift_build.py")]
        newer = [os.path.relpath(p, SB.HH) for p in inputs if os.path.exists(p) and os.path.getmtime(p) > os.path.getmtime(fj)]
        if newer:
            msg = "build/shift/fixups.json is older than %s: stale image, run make SHIFT=1" % ", ".join(newer)
            if os.environ.get("HH_GATE"): self.fail(msg + " (HH_GATE: the gate relinks build/shift before the tests)")
            self.skipTest(msg)
        why = {f["why"] for f in json.load(open(fj))}
        self.assertIn("table (gDemoTimelines index 10) file025->file036", why)       # cutscene k is file026 + k
        self.assertIn("table (gPlacementTypeDescs index 164) file008->file054", why)      # a descriptor: room 64's objects
        self.assertIn("table (gPlacementTypeDescs index 6) file008->file024", why)        # data, not file009's function
        self.assertIn("table (gRoomTable index 0) file008->file013", why)        # room 0's script
        self.assertIn("table (gRoomTable index 101) file008->file023", why)      # into the data-only file023
        self.assertIn("self pointer (file023 is data)", why)                     # its own table, in the stage slot
        self.assertIn("ram table file023 start", why)
        self.assertIn("table (gPlacementTypeDescs index 38) file008->file100", why)
        self.assertIn("switch case site file011->file073 (D_8038DC30)", why)     # case 0xF0's own site, not file058's
        self.assertIn("switch case site file011->file071 (func_8038D9D8)", why)  # case 0x5C's jal        # {0x9090, 0x80000000, 0, file100 func}
        for seg, fn in (("file055", "bootStartLogo"), ("file056", "battleExitAllocFieldSlot"), ("file057", "battleMgrAllocMotionSlot"),
                        ("file099", "baseInitFromSelect"), ("file100", "roomLoadStageExtraFile")):
            self.assertIn("allocation size of %s in %s" % (seg, fn), why)      # the loader's literal, from the link

    def test_play_expand(self):
        import shift_play
        S = {"D_801BBBF0": 0x801BBBF0, "D_X": 0x80001000}
        t = shift_play.expand("# c\nnondet 20,30\nevery 10 30 10 A for 6\nwarp 50 0x104\npeek 5 @D_X+0x10 2\nend 60\n", S)
        L = t.split("\n")
        self.assertEqual(L[:2], ["10 A for 6", "20 A for 6"])
        self.assertIn("poke 50 50 801BBBF4 260 2", L)                         # room
        self.assertIn("poke 50 50 801BBD6C 1 1", L)                           # action 1
        self.assertIn("poke 50 50 801BBD6F 0 1", L)                           # full stage load
        self.assertIn("peek 5 80001010 2", L)
        self.assertEqual(L[-2], "end 60")
        self.assertFalse([l for l in L if l.startswith("nondet")])           # for shift_play only, not hhplay


if __name__ == "__main__":
    unittest.main()
