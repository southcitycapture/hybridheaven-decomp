#include "common.h"

s32 demoActor141MotionDone(void);

s32 demo06Cut0Task4Thread3Act2(s32 arg0, s32 arg1) {
    if (demoActor141MotionDone() != 0) {
        return 0x3;
    }
    return 0x2;
}
