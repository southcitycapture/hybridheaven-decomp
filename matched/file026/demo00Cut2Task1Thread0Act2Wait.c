#include "context.h"

extern f32 D_801FC7E8;
extern f32 D_801FC7EC;
extern f32 D_801FC7F0;
extern f32 D_801FD498;
extern f32 D_801FD49C;
extern f32 D_801FD4A0;
extern f32 D_801FD4A4;
extern f32 D_801FD4A8;
extern f32 D_801FD4AC;

s32 demo00Cut2Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x81B320) != 0) {
        return 3;
    }
    D_801FD498 += 2.08888888f;
    D_801FD49C += 2.08888888f;
    D_801FD4A0 += 2.08888888f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.222222224f;
    D_801FD4AC += 0.888888896f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 2;
}
