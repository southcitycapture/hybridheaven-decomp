#include "common.h"

s32 demo09Actor2DIsMotionEnded(void);

s32 demo09Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (demo09Actor2DIsMotionEnded() != 0) {
        return 0x7;
    }
    return 0x6;
}
