#include "context.h"

extern s32 D_801F362C;

s32 demo07Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (D_801F362C == 0) {
        goto case0;
    }
    if (D_801F362C != 1) {
        goto block_7;
    }
    goto case1;
case0:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200050, 0, 0, 5.0f);
        D_801F362C = 1;
    }
    goto block_7;
case1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200050, 0, 0x100, 10.0f);
        return 8;
    }
block_7:
    return 7;
}
