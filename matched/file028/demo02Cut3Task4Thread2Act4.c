#include "common.h"

s32 demoActor141MotionDone(void);

s32 demo02Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor141MotionDone() != 0) {
        return 0x5;
    }
    return 0x4;
}
