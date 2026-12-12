#include "context.h"

s32 demo08Cut0Task4Thread0Act31(s32 arg0, s32 arg1) {
    s32 state;

    state = gDemo08Cut0Task4Thread0Step;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x1F;

case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B80019, 0, 0, 6.0f);
        gDemo08Cut0Task4Thread0Step = 1;
    }
    goto ret1F;

case1:
    if (demoActor29IsBlending() != 0) {
        goto ret1F;
    }
    return 0x20;

ret1F:
    return 0x1F;
}
