#include "common.h"

extern s32 func_801CC4D8(s32, s32, s32, s32, f32);

s32 demo10Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02D9E0F7) != 0) {
        func_801CC4D8(0, 0x03480076, 0, 0, 35.0f);
        return 7;
    }
    return 6;
}
