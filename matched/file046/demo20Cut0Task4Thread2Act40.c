#include "context.h"

s32 demo20Cut0Task4Thread2Act40(s32 arg0, s32 arg1) {
    if (D_801EA990 == 0) {
        goto case0;
    }
    if (D_801EA990 != 1) {
        goto done;
    }
    goto case1;
case0:
    if (demo02Actor2F148IsMotionEnded() == 0) {
        goto done;
    }
    demoMotionBlend(2, 0x0320005A, 0, 0, 5.0f);
    D_801EA990 = 1;
    goto done;
case1:
    if (demo02Actor2F148IsBlending() != 0) {
        goto done;
    }
    demoMotionSet(2, 0x0320005A, 0, 0x100, 6.0f);
    return 0x29;
done:
    return 0x28;
}
