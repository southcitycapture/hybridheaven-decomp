#include "common.h"

s32 demo02Actor2FIsMotionEnded(void);

s32 demo02Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x27;
    }
    return 0x26;
}
