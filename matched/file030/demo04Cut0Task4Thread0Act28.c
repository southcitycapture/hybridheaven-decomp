#include "common.h"

extern s32 demoActor29MotionDone(void);

s32 demo04Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x1D;
    }
    return 0x1C;
}
