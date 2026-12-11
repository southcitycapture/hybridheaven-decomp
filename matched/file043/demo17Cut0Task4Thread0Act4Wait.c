#include "context.h"
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo17Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x03480012, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
