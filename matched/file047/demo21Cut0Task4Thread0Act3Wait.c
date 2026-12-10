#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo21Cut0Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        func_801CC470(0, 0x03480062, 0, 0x100, 6.0f);
        return 4;
    }
    return 3;
}
