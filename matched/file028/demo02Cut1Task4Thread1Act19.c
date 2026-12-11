#include "context.h"

s32 demo02Cut1Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (D_80208E28 == 0) {
        goto case0;
    }
    if (D_80208E28 == 1) {
        goto case1;
    }
    return 0x13;
case0:
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionSeqReset(1);
        D_80208E28 = 1;
    }
    goto ret13;
case1:
    if (demoMotionSeq(1, (void *)demo02Actor2FCopy2IsMotionEnded, 0x0320001E, 0, 0, 3.0f, (void *)demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x14;
    }
ret13:
    return 0x13;
}
