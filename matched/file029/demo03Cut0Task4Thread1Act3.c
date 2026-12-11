#include "common.h"

s32 demo02Actor11BIsMotionEnded(void);

s32 demo03Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x4;
    }
    return 0x3;
}
