#include "common.h"

s32 demoActor11CMotionDone(void);

s32 demo01Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoActor11CMotionDone() != 0) {
        return 0xB;
    }
    return 0xA;
}
