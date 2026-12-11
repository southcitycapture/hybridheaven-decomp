#include "common.h"

s32 demo10Actor2CIsMotionEnded(void);

s32 demo10Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demo10Actor2CIsMotionEnded() != 0) {
        return 0x9;
    }
    return 0x8;
}
