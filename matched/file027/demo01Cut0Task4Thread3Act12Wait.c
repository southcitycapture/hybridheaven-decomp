#include "common.h"

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo01Cut0Task4Thread3Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoMotionSet(3, 0x01B8000B, 6, 0x1001, 1.0f);
        return 0xD;
    }
    return 0xC;
}
