#include "context.h"

s32 demo02Cut1Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, (void *) &demo02Actor2FCopy2IsMotionEnded, 0x03200020, 0, 0, 10.0f, (void *) &demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xC;
    }
    return 0xB;
}
