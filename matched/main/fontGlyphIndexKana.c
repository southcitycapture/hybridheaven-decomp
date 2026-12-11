#include "common.h"
extern u16 fontIndexRowA1(u8);
extern u16 fontIndexRowA2(u8);
extern u16 fontIndexRowA3(u8);
extern u16 fontIndexRowA4(u8);
extern u16 fontIndexRowA5(u8);

u16 fontGlyphIndexKana(u16 arg0) {
    u8 lo;
    u8 high;
    u16 result;

    result = 0;
    high = arg0 >> 8;
    lo = arg0 & 0xFF;
    if (high == 0xA1) {
        result = fontIndexRowA1(lo - 0xA1);
    }
    if (high == 0xA2) {
        result = fontIndexRowA2(lo - 0xA1);
    }
    if (high == 0xA3) {
        result = fontIndexRowA3(lo - 0xB0);
    }
    if (high == 0xA4) {
        result = fontIndexRowA4(lo - 0xA1);
    }
    if (high == 0xA5) {
        result = fontIndexRowA5(lo - 0xA1);
    }
    return result;
}
