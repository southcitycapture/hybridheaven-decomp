#include "common.h"

s32 demo07Actor34IsMotionEnded(void);

s32 demo07Cut0Task4Thread2Act53(s32 arg0, s32 arg1) {
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x36;
    }
    return 0x35;
}
