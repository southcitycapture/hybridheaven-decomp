#include "common.h"

s32 demoActor29MotionDone(void);

s32 demo06Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x12;
    }
    return 0x11;
}
