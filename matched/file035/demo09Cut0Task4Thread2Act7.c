#include "common.h"

extern s32 demoActor2DMotionDone();

s32 demo09Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x8;
    }
    return 0x7;
}
