#include "common.h"

extern void demoFrameTimerStart(s32 a0, s32 a1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

s32 demo27Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0x28;
    }
    return 39;
}
