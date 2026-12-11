#include "context.h"

s32 demo17Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9800;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x38;

case0:
    if (demoActor2DMotionDone() == 0) {
        goto ret38;
    }
    demoActor2DTalkAnim(0);
    demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
    D_801E9800 = 1;
    goto ret38;

case1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x39;
    }

ret38:
    return 0x38;
}
