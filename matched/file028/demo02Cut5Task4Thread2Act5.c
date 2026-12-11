#include "common.h"

s32 demoActor29MotionDone(void);

s32 demo02Cut5Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x6;
    }
    return 0x5;
}
