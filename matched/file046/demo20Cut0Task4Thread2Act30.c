#include "context.h"

s32 demo20Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x1E;
case0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200058, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto ret1E;
case1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200058, 0, 0x100, 20.0f);
        return 0x1F;
    }
ret1E:
    return 0x1E;
}
