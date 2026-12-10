#include "context.h"
s32 demoTimeElapsed(u64 time);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x071BEA70) != 0) {
        if (demoTimeElapsed(0x08DAFF90) != 0) {
            func_801CC470(0, 0x01B80015, 0, 0x1000, 1.5f);
            return 9;
        }
    }
    return 8;
}
