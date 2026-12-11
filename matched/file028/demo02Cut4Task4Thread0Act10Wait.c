#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo02Cut4Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x03200026, 0, 0, 3.0f);
        return 0xB;
    }
    return 0xA;
}
