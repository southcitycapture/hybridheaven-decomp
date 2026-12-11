#include "common.h"

s32 demoActor57BMotionDone(void);

s32 demo02Cut4Task4Thread5Act2(s32 arg0, s32 arg1) {
    if (demoActor57BMotionDone() != 0) {
        return 0x3;
    }
    return 0x2;
}
