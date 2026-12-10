#include "common.h"

extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo02Cut1Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        func_801CC470(1, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}
