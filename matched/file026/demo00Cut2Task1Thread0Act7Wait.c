#include "context.h"

extern f32 D_801FC810;
extern f32 D_801FC814;
extern f32 D_801FC818;
extern f32 D_801FD498;
extern f32 D_801FD49C;
extern f32 D_801FD4A0;
extern f32 D_801FD4A4;
extern f32 D_801FD4A8;
extern f32 D_801FD4AC;

s32 demo00Cut2Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7399E9A) != 0) {
        return 8;
    }
    D_801FD498 += 1.64912283f;
    D_801FD49C += 1.64912283f;
    D_801FD4A0 += 1.64912283f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.175438598f;
    D_801FD4AC += 0.701754391f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 7;
}
