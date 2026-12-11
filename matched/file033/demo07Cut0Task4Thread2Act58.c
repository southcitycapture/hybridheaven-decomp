#include "common.h"

s32 demo07Actor34IsMotionEnded(void);

s32 demo07Cut0Task4Thread2Act58(s32 arg0, s32 arg1) {
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x3B;
    }
    return 0x3A;
}
