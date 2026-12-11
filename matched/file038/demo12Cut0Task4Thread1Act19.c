#include "common.h"

extern s32 demoActor2DMotionDone(void);

s32 demo12Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x14;
    }
    return 0x13;
}
