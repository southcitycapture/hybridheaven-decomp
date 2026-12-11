#include "common.h"

s32 demoActor57AMotionDone(void);

s32 demo08Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x5;
    }
    return 0x4;
}
