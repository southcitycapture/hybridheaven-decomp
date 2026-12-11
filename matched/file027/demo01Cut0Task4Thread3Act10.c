#include "common.h"

s32 demoActor57AMotionDone(void);

s32 demo01Cut0Task4Thread3Act10(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0xB;
    }
    return 0xA;
}
