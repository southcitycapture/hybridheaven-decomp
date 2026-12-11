#include "common.h"

s32 demoActor29MotionDone(void);

s32 demo03Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}
