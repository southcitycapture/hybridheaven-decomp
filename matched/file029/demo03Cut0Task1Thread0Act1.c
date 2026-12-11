#include "common.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a, s32 b, s32 c);
extern void demoLightSetColor(s32 a, s32 b, s32 c, s32 d);
extern void demoLightSetDir(s32 a, s32 b, s32 c, s32 d);

s32 demo03Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0x4B, 0x7F, 0xFF);
    demoLightSetDir(0, 0, -0x1E, 0x50);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}
