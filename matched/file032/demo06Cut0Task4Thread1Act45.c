#include "common.h"

extern void demoActor2DTalkAnim(s32);
s32 demoActor2DMotionDone(void);

s32 demo06Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 46;
    }
    return 45;
}
