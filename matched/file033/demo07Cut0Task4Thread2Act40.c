#include "context.h"

extern s32 demo07Actor34IsBlending(void);
s32 demo07Actor34IsMotionEnded(void);

s32 demo07Cut0Task4Thread2Act40(s32 arg0, s32 arg1) {
    if (D_801F2DB4 == 0) {
        goto case0;
    }
    if (D_801F2DB4 == 1) {
        goto case1;
    }
    return 0x28;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200044, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_7;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        return 0x29;
    }
block_7:
    return 0x28;
}
