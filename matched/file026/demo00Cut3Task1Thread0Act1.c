#include "context.h"

extern s32 demoLightSetCount(s32);
extern f32 D_801FB870;
extern f32 D_801FD2A0;

s32 demo00Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    demoLightSetColor(0, 0x64, 0x64, 0x64);
    demoLightSetDir(0, -0x7F, 0x19, 0);
    D_801FB870 = 0.130454034f;
    return 2;
}
