#include "common.h"

s32 demo02Actor2FIsMotionEnded(void);

s32 demo03Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xE;
    }
    return 0xD;
}
