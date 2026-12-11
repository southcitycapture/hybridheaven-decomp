#include "common.h"

s32 demo02Actor2F148IsMotionEnded(void);

s32 demo18Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x18;
    }
    return 0x17;
}
