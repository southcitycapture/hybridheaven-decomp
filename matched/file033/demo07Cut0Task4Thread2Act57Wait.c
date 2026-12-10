#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo07Cut0Task4Thread2Act57Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        func_801CC470(2, 0x03200049, 0, 0, 4.0f);
        return 0x3A;
    }
    return 0x39;
}
