#include "context.h"

s32 demo07Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x1B;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003E, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 20.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x1C;
    }
block_10:
    return 0x1B;
}
