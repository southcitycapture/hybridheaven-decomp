#include "common.h"

s32 demo02Actor2FIsMotionEnded(void);

s32 demo02Cut2Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x7;
    }
    return 0x6;
}
