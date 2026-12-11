#include "context.h"

s32 demo00Cut1Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionSet(1, 0x01B80016, 0, 0, 1.0f);
        return 2;
    }
    return 3;
}
