#include "common.h"

s32 demo02Actor2FCopy3IsMotionEnded(void);

s32 demo02Cut1Task4Thread2Act42(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x2B;
    }
    return 0x2A;
}
