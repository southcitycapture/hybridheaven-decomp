#include "common.h"

s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
void demoFrameTimerStart(s32 a0, s32 a1);
void demoArcSet(f32 f, s32 a1);
extern s32 D_801ECEE4;

s32 demo18Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80034, 0, 0, 1.0f);
        demoFrameTimerStart(4, 0);
        demoArcSet(10.0f, D_801ECEE4);
        return 0x1B;
    }
    return 0x1A;
}
