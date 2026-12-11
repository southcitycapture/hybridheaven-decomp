#include "context.h"

s32 demo17Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9800;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0xB;

case0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto ret0B;

case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret0B;
    }
    demoActor2DTalkAnim(0);
    demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
    return 0xC;

ret0B:
    return 0xB;
}
