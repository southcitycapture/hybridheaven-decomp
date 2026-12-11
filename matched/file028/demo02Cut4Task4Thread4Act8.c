#include "common.h"

s32 demoActor57AMotionDone(void);

s32 demo02Cut4Task4Thread4Act8(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}
