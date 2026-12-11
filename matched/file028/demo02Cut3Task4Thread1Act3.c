#include "common.h"

s32 demoActor29MotionDone(void);

s32 demo02Cut3Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}
