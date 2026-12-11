#include "common.h"

s32 demoActor2DMotionDone(void);

s32 demo18Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x21;
    }
    return 0x20;
}
