#include "common.h"

s32 demo01Actor32IsMotionEnded(void);

s32 demo02Cut5Task4Thread3Act2(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}
