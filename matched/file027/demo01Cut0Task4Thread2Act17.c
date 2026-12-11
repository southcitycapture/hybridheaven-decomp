#include "common.h"

extern s32 demo01Actor32IsMotionEnded(void);

s32 demo01Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0x12;
    }
    return 0x11;
}
