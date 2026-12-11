#include "common.h"

s32 demo02Actor11BIsMotionEnded(void);

s32 demo12Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x1E;
    }
    return 0x1D;
}
