#include "common.h"

extern s32 demo02Actor2FIsMotionEnded(void);

s32 demo04Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x12;
    }
    return 0x11;
}
