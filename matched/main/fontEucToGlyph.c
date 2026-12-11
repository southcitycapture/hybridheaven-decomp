#include "common.h"


extern u16 D_8004347C[];
extern u16 D_80043504[];
extern u16 D_8004353A[];
extern u16 D_80043562[];

u16 fontEucToGlyph(u16 arg0) {
    u16 id;
    u16 result;
    u16 id2;
    s32 code;
    s32 page;

    code = arg0;
    page = (code >> 8) & 0xFF;
    switch (page) {
    case 0xA1:
        id = code;
        result = D_8004347C[id & 0xFF];
        break;
    case 0xA3:
        id = code;
        result = D_80043504[id & 0xFF];
        break;
    case 0xA4:
        id = code;
        if ((id & 0xFF) < 0xE1) {
            result = (id & 0xFF) - 0xA1;
        } else {
            result = D_8004353A[id & 0xFF];
        }
        break;
    case 0xA5:
        id2 = code;
        if ((id2 & 0xFF) < 0xE1) {
            result = (id2 & 0xFF) - 0x61;
        } else {
            result = D_80043562[id2 & 0xFF];
        }
        break;
    }
    return result;
}
