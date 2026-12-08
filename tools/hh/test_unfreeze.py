"""unfreeze.py: a frozen readonly string blob becomes one const object per original label (synthetic unit)."""
import unittest

import unfreeze as U

BLOB = (b"ab\n\0" + b"Japanese\0\0\0\0" + b"x=%d\n\0\0\0" + b"\0\0\0\0")
TEXT = ("extern u8 D_80100004[];\n"
        "static const unsigned char rodata_80100000[] = {\n    %s\n};\n"
        "void f(void) { g(D_80100004); }\n") % ", ".join("0x%02X" % b for b in BLOB)
LABELS = {"D_80100000": 0x80100000, "D_80100004": 0x80100004, "D_80100010": 0x80100010}


def image_at(addr, n):
    return BLOB[addr - 0x80100000:addr - 0x80100000 + n]


class UnfreezeTest(unittest.TestCase):
    def test_pieces_keep_every_byte(self):
        parts = U.pieces(0x80100000, BLOB, LABELS)
        self.assertEqual([p[0] for p in parts], ["D_80100000", "D_80100004", "D_80100010"])
        self.assertEqual(b"".join(p[2] for p in parts), BLOB)      # the zero tail stays (late literals may follow)
        with self.assertRaisesRegex(ValueError, "start at a label"):
            U.pieces(0x80100000, BLOB, {"D_80100004": 0x80100004})

    def test_objects_and_const_declarations(self):
        text, names = U.unfreeze_text(TEXT, "80100000", 0x80100000, image_at, LABELS,
                                      lambda n: "D_80100004.s" if n == "D_80100004" else None)
        self.assertEqual(names, set(LABELS))
        self.assertNotIn("static const unsigned char", text)
        self.assertIn("extern const u8 D_80100004[];", text)
        self.assertIn("/* Readonly diagnostics, formerly D_80100004.s. */\nconst u8 D_80100004[0xC] =", text)
        self.assertIn("const u8 D_80100010[0xC] =", text)

    def test_identity_plan_expires_with_the_blob(self):
        planned = TEXT + "/* hh-layout-unit file999/80100000 */\n/* hh-placed-function f */\n/* hh-rodata-layout [32,[[0,0,32]]] */\n"
        text, _ = U.unfreeze_text(planned, "80100000", 0x80100000, image_at, LABELS)
        self.assertNotIn("hh-rodata-layout", text)
        self.assertNotIn("hh-placed-function", text)
        self.assertNotIn("hh-layout-unit", text)

    def test_refusals(self):
        with self.assertRaisesRegex(ValueError, "disagrees"):
            U.unfreeze_text(TEXT, "80100000", 0x80100000, lambda a, n: b"\1" * n, LABELS)
        with self.assertRaisesRegex(ValueError, "layout plan"):
            U.unfreeze_text(TEXT + "/* hh-rodata-layout [32,[[0,16,16],[16,0,16]]] */\n", "80100000", 0x80100000,
                            image_at, LABELS)
        with self.assertRaisesRegex(ValueError, "declared as"):
            U.unfreeze_text(TEXT.replace("extern u8 D_80100004[];", "extern s32 D_80100004;"), "80100000",
                            0x80100000, image_at, LABELS)
        words = BLOB[:4] + b"\x3f\x00\x00\x01" + BLOB[8:]
        with self.assertRaisesRegex(ValueError, "padded strings"):
            U.unfreeze_text(TEXT.replace("0x4A, 0x61, 0x70, 0x61", "0x3F, 0x00, 0x00, 0x01"), "80100000",
                            0x80100000, lambda a, n: words[a - 0x80100000:a - 0x80100000 + n], LABELS)

    def test_typed_pieces_from_use(self):
        # f32 scalar (4-byte alignment tail before an f64), f64 table, an empty string another unit prints
        blob = bytes.fromhex("3f800000" "00000000" "3fb999999999999a" "3fc999999999999a" "00000000")
        labels = {"D_80100000": 0x80100000, "D_80100008": 0x80100008, "D_80100018": 0x80100018}
        text = ("extern f32 D_80100000;\n"
                "static const unsigned char rodata_80100000[] = {\n    %s\n};\n"
                "void f(void) {\n    extern f64 D_80100008__load[];\n    g(D_80100000, D_80100008__load[1]);\n}\n"
                ) % ", ".join("0x%02X" % b for b in blob)
        at = lambda a, n: blob[a - 0x80100000:a - 0x80100000 + n]
        out, names = U.unfreeze_text(text, "80100000", 0x80100000, at, labels, elsewhere=lambda n: {"u8"})
        self.assertEqual(names, set(labels))
        self.assertIn("extern const f32 D_80100000;", out)
        self.assertIn("/* Readonly objects, formerly frozen rodata_80100000. */\n"
                      "static const f32 D_80100000__rodata[] = { 1.0f };\nconst f64 D_80100008[2] = { 0.1, 0.2 };\n", out)
        self.assertIn("const u8 D_80100018[0x4] =", out)
        # the zero piece is a string unless another unit gives it a numeric type; a number nobody declares is refused
        with self.assertRaisesRegex(ValueError, "no typed declaration"):
            U.unfreeze_text(text.replace("extern f64 D_80100008__load[];", ""), "80100000", 0x80100000, at,
                            labels, elsewhere=lambda n: set())
        out, _ = U.unfreeze_text(text, "80100000", 0x80100000, at, labels, elsewhere=lambda n: {"s32"})
        self.assertIn("const s32 D_80100018[1] = { 0 };", out)

    def test_typed_refusals(self):
        blob = bytes.fromhex("3f800000" "3f800000")
        labels = {"D_80100000": 0x80100000}
        text = ("extern f32 D_80100000;\nextern s32 D_80100000__x;\n"
                "static const unsigned char rodata_80100000[] = {\n    %s\n};\n") % ", ".join("0x%02X" % b for b in blob)
        at = lambda a, n: blob[a - 0x80100000:a - 0x80100000 + n]
        with self.assertRaisesRegex(ValueError, "several types"):
            U.unfreeze_text(text, "80100000", 0x80100000, at, labels)
        with self.assertRaisesRegex(ValueError, "scalar f32 with a 4-byte tail"):
            U.unfreeze_text(text.replace("extern s32 D_80100000__x;\n", ""), "80100000", 0x80100000, at, labels)


if __name__ == "__main__":
    unittest.main()


class PlaceTest(unittest.TestCase):
    SRC = ('#include "common.h"\n'
           "void f(void) { g(\"own\"); }\n"
           "#define D_80100010 D_80100010__h\n"
           "extern u8 D_80100010[];\n"
           "void h(void) { g(D_80100010); }\n"
           "#undef D_80100010\n"
           "void k(void) { }\n")

    def test_functions_and_spans(self):
        self.assertEqual([s[2] for s in U.function_spans(self.SRC)], ["f", "h", "k"])

    def test_function_spans_typedef_after_function(self):
        # a multi-line `typedef struct {` after a function is not a second body of that function (12-08)
        src = "u8 f(int *a) {\n    return a[0];\n}\n\ntypedef struct { int x;\n  int y; } T;\nvoid g(T *t)\n{\n}\n"
        spans = U.function_spans(src)
        self.assertEqual([s[2] for s in spans], ["f", "g"])
        self.assertEqual(src[spans[0][0]:spans[0][1]], "u8 f(int *a) {\n    return a[0];\n}")

    def test_object_goes_before_its_reader_after_the_owner_below(self):
        objs = [("D_80100010", 0x80100010, "const u8 D_80100010[4] = \"ab\";\n")]
        text, tail = U.place_objects(self.SRC, objs, owners=[(0x80100000, "f")])
        self.assertLess(text.index("const u8 D_80100010"), text.index("#define D_80100010"))
        self.assertGreater(text.index("const u8 D_80100010"), text.index("void f"))
        with self.assertRaisesRegex(ValueError, "late rodata"):
            U.place_objects(self.SRC, objs, late_start=0x80100008)
        with self.assertRaisesRegex(ValueError, "no place"):     # read by h, but h's own readonly lies above it
            U.place_objects(self.SRC, objs, owners=[(0x80100000, "k"), (0x80100020, "f")])
