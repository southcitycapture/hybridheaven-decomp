#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo08Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x82, 0x64, 0x56);
    demoLightSetDir(0, 0x20, 0x40, 0x20);
    demoLightSetColor(1, 0xC8, 0x8B, 0x64);
    demoLightSetDir(1, -0x20, -0x40, -0x20);
    demoLightSetAmbient(0x64, 0x5A, 0x28);
    return 2;
}
