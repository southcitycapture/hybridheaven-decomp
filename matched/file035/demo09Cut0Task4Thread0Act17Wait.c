#include "context.h"
s32 demoTimeElapsed(u64 time);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
extern void func_801CE3C4(s32);
extern void func_801CE3D0(s32 arg0);

s32 demo09Cut0Task4Thread0Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01B466BE) != 0) {
        func_801CC4D8(0, 0x03480059, 0, 0, 5.0f);
        func_801CE3C4(0);
        func_801CE3D0(0);
        return 0x12;
    }
    return 0x11;
}
