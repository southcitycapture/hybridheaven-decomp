#include "common.h"

s32 demo02Actor2FIsMotionEnded(void);

s32 demo02Cut4Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x14;
    }
    return 0x13;
}
