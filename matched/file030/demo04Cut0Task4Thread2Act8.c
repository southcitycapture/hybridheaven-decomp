#include "common.h"

extern s32 demo02Actor2FIsMotionEnded(void);

s32 demo04Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x9;
    }
    return 0x8;
}
