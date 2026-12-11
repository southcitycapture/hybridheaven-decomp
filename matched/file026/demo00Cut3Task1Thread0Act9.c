#include "context.h"

extern f32 D_801FD43C;
extern f32 D_801FD440;
extern f32 D_801FD444;

s32 demo00Cut3Task1Thread0Act9(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetAmbient(0x4B, 0x4B, 0x4B);
    D_801FD43C = 100.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 255.0f;
    demoLightSetColor(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
    demoLightSetDir(0, 0, 0x50, 0);
    D_801FD448 = 255.0f;
    D_801FD44C = 255.0f;
    D_801FD450 = 255.0f;
    demoLightSetColor(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    return 10;
}
