#include "context.h"

extern u16 fontGlyphIndexKana(u16);
extern u16 fontGlyphIndexMoveKanji(u16);
extern u16 fontGlyphIndexKanji(u16);

s32 fontGlyphIndex(u8 arg0, u16 arg1) {
    u16 r;
    u16 a;

    a = arg1;
    if (arg0 == 0 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 1 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 2 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 0) r = fontGlyphIndexKana(a);
    if (arg0 == 1) r = fontGlyphIndexMoveKanji(a);
    if (arg0 == 2) r = fontGlyphIndexAlnum(a);
    if (arg0 == 4) r = fontGlyphIndexAlnumMarks(a);
    if (a == 0xD4A2) a = 0xA6A0;
    if (a == 0xE7A7) a = 0xA6A1;
    if (a == 0xD1DB) a = 0xA6A2;
    if (a == 0xD9C7) a = 0xA6A3;
    if (a == 0xE6AB) a = 0xA6A4;
    if (a == 0xE0FA) a = 0xA6A5;
    if (arg0 == 3) r = fontGlyphIndexKanji(a);
    if (arg0 == 5) {
        if (a == 0xA1A1) r = 0;
        else r = a + 0xFFFF5C40;
    }
    return r;
}
