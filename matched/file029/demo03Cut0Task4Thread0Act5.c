#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoTimerStart(s32 a0, s32 a1);

s32 demo03Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01680003, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 6;
    }
    return 5;
}
