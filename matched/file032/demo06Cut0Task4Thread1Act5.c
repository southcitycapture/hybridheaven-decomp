#include "common.h"

s32 demoActor2DMotionDone(void);

s32 demo06Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x6;
    }
    return 0x5;
}
