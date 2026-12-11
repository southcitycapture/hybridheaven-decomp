#include "common.h"

s32 demo26Actor11EIsMotionEnded(void);

s32 demo26Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demo26Actor11EIsMotionEnded() != 0) {
        return 0x6;
    }
    return 0x5;
}
