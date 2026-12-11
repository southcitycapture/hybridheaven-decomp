#include "common.h"
extern u32 D_801FB874;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;
s32 demoTimeElapsed(u64 time);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

extern void demoTimerStart(s32, s32);
extern f32 D_801FD2A4;

s32 demo00Cut3Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 *r;
    f32 *g;
    f32 *b;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        D_801FB874 = 0;
        demoTimerStart(1, 0);
        return 4;
    }
    r = &D_801FD448;
    g = &D_801FD44C;
    b = &D_801FD450;
    *r = D_801FD448;
    *g = D_801FD44C;
    *b += 0.850000024f;
    demoLightSetColor(1, (u32) *r & 0xFF, (u32) *g & 0xFF, (u32) *b & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    return 3;
}
