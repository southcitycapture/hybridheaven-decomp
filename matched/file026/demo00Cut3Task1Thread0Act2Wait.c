#include "common.h"
extern f32 D_801FD43C;
extern f32 D_801FD440;
extern f32 D_801FD444;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;
s32 demoTimeElapsed(u64 time);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);


extern s32 D_801CCE0C(s32);

s32 demo00Cut3Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    D_801CCE0C(3);
    D_801FD43C = 255.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 100.0f;
    demoLightSetColor(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    demoLightSetDir(0, -0x50, 0x14, 0);
    D_801FD448 = 0.0f;
    D_801FD44C = 0.0f;
    D_801FD450 = 0.0f;
    demoLightSetColor(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 3;
    }
    return 2;
}
