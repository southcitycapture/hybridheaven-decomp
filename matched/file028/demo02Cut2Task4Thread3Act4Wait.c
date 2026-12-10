#include "common.h"

extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo02Cut2Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        func_801CC470(3, 0x03480010, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
