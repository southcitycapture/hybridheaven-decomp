#include "common.h"

extern void demoTimerStart(s32 a0, s32 a1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

s32 demo22Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 0xA;
    }
    return 9;
}
