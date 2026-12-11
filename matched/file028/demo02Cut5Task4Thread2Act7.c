#include "common.h"

s32 demoActor29MotionDone(void);

s32 demo02Cut5Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x8;
    }
    return 0x7;
}
