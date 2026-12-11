#include "common.h"

s32 demo02Actor11BIsMotionEnded(void);

s32 demo12Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x8;
    }
    return 0x7;
}
