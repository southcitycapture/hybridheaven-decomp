#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo06Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0xC;
    }
    return 0xB;
}
