#include "common.h"

extern s32 demoActor29MotionDone();

s32 demo07Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x25;
    }
    return 0x24;
}
