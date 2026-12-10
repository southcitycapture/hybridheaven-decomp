#include "common.h"

extern s32 func_801CC4D8(s32, s32, s32, s32, f32);

s32 demo22Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8339C0) != 0) {
        func_801CC4D8(0, 0x01B8001B, 0, 0, 5.0f);
        return 9;
    }
    return 8;
}
