#include "context.h"

s32 demo02Cut1Task4Thread1Act27(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, &demo02Actor2FCopy2IsMotionEnded, 0x03200021, 0, 0, 10.0f, &demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1C;
    }
    return 0x1B;
}
