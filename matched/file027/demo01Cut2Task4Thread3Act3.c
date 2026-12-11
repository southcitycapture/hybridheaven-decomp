#include "common.h"

s32 demoActor57AMotionDone(void);

s32 demo01Cut2Task4Thread3Act3(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}
