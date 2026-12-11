#include "common.h"

s32 demoActor2DMotionDone(void);

s32 demo20Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}
