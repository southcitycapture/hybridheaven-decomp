#include "common.h"

extern s32 demoActor29MotionDone(void);

s32 demo12Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x1E;
    }
    return 0x1D;
}
