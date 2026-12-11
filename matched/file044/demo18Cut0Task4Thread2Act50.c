#include "common.h"

s32 demo02Actor2F148IsMotionEnded(void);

s32 demo18Cut0Task4Thread2Act50(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x33;
    }
    return 0x32;
}
