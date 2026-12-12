#include "context.h"

s32 demo04Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    s32 state;

    state = gDemo04Cut0Task4Thread0Step;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0xD;

case0:
    demoMotionBlend(0, 0x0348002A, 0, 0, 15.0f);
    gDemo04Cut0Task4Thread0Step = 1;
    goto done;

case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348002A, 0, 0, 3.0f);
        gDemo04Cut0Task4Thread0Step = 2;
    }
    goto done;

case2:
    if (demoActor29MotionDone() == 0) {
        goto done;
    }
    return 0xE;

done:
    return 0xD;
}
