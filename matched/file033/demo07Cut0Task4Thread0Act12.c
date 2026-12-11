#include "context.h"
extern s32 D_801F2CD8;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();


s32 demo07Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0xC;

case0:
    demoMotionBlend(0, 0x03480027, 0, 0, 15.0f);
    D_801F2CD8 = 1;
    goto done;

case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480027, 0, 0, 4.0f);
        D_801F2CD8 = 2;
    }
    goto done;

case2:
    if (demoActor29MotionDone() == 0) {
        goto done;
    }
    return 0xD;

done:
    return 0xC;
}
