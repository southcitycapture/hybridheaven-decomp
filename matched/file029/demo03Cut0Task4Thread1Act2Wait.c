#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo03Cut0Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(1, 0x0348001C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}
