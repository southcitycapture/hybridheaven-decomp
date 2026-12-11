#include "common.h"

s32 demo02Actor2FCopy2IsMotionEnded(void);

s32 demo02Cut4Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0xF;
    }
    return 0xE;
}
