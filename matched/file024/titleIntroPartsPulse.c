#include "common.h"

extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern s16 dobjPulseAlpha(void *, s16, s32);

void titleIntroPartsPulse(s32 arg0, s32 *arg1) {
    dobjPulseColors(arg1[0], 0x1A0, 0, 3, 0x21, 0x22, 0x22);
    dobjPulseAlpha(arg1[1], 0xC0, 1);
    dobjPulseAlpha(arg1[2], 0xA0, 2);
    dobjPulseAlpha(arg1[3], 0, 2);
    dobjPulseAlpha(arg1[4], 0x80, 3);
    dobjPulseAlpha(arg1[5], 0, 3);
    dobjPulseAlpha(arg1[6], 0, 3);
}
