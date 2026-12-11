#include "context.h"

s32 fontGlyphIndexAlnumMarks(u16 arg0) {
    u8 high;
    u16 result;

    high = arg0 >> 8;
    result = 0;
    if (high == 0xA1) {
        result = fontIndexRowA1((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA2) {
        result = fontIndexRowA2((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA3) {
        result = fontIndexRowA3((arg0 & 0xFF) - 0xB0);
    }
    if (arg0 == 0xA2A7) {
        result = 0x55;
    }
    if (arg0 == 0xA1FC) {
        result = 0x56;
    }
    return result;
}
