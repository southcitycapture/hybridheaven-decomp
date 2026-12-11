#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo07Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xE5, 0x98, 0x70);
    demoLightSetDir(0, 0x22, -0xC, 0x1F);
    demoLightSetColor(1, 0xB2, 0xFF, 0xFD);
    demoLightSetDir(1, -0x29, 0x3C, -0x10);
    demoLightSetAmbient(0x35, 0x1D, 0xA);
    return 2;
}
