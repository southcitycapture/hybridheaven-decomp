#include "common.h"

s32 demo02Actor2FCopy3IsMotionEnded(void);

s32 demo02Cut1Task4Thread2Act62(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x3F;
    }
    return 0x3E;
}
