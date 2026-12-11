#include "common.h"

extern s32 demoActor29MotionDone();

s32 demo08Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x1C;
    }
    return 0x1B;
}
