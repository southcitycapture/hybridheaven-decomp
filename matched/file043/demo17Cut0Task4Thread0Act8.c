#include "context.h"
extern s32 D_801E9720;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();


s32 demo17Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9720;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x04100036, 0, 0, 30.0f);
        D_801E9720 = 1;
    }
    goto ret8;
case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100036, 0, 0x100, 10.0f);
        return 9;
    }
ret8:
    return 8;
}
