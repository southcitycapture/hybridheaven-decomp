#include "context.h"
extern s32 D_801F2CD8;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();


s32 demo07Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 7;
case0:
    demoMotionBlend(0, 0x04100026, 0, 0, 15.0f);
    D_801F2CD8 = 1;
    goto block_7;
case1:
    if (demoActor29IsBlending() != 0) {
        goto block_7;
    }
    demoMotionSet(0, 0x04100026, 0, 0x100, 3.0f);
    return 8;
block_7:
    return 7;
}
