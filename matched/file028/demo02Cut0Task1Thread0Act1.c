#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo02Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}
