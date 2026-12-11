#include "context.h"

u16 fontGlyphIndexAlnum(u16 arg0) {
    u8 high;
    u16 result;

    high = (arg0 >> 8) & 0xFF;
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
    return result;
}
