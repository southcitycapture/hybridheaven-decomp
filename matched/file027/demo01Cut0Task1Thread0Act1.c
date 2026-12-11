#include "common.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, u8 a1, u8 a2, u8 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo01Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x64);
    demoLightSetAmbient(0x78, 0x78, 0x78);
    return 2;
}
