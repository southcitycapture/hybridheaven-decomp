#include "common.h"

s32 demoActor11CMotionDone(void);

s32 demo02Cut3Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demoActor11CMotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}
