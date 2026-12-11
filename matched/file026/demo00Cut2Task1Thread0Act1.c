#include "context.h"

s32 demo00Cut2Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    D_801FD498 = 0.0f;
    D_801FD49C = 0.0f;
    D_801FD4A0 = 0.0f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    D_801FD4A4 = 0.0f;
    D_801FD4A8 = 0.0f;
    D_801FD4AC = 0.0f;
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetDir(1, (s8)-D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    return 2;
}
