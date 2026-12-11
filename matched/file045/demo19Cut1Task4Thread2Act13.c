#include "context.h"

s32 demo19Cut1Task4Thread2Act13(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E8500;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0xD;

case0:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto fail;
    }
    demoMotionBlend(2, 0x0320003A, 0, 0, 30.0f);
    D_801E8500 = 1;
    goto fail;

case1:
    if (demo02Actor2FIsBlending() != 0) {
        goto fail;
    }
    demoMotionSet(2, 0x0320003A, 0, 0x100, 7.0f);
    return 0xE;

fail:
    return 0xD;
}
