#include "context.h"

s32 demo09Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 7) {
        demoMotionSet(0, 0x03480055, 0, 0, 4.0f);
        demoActor29TalkAnim(1);
        return 9;
    }
    if (demoActor29MotionDone() != 0) {
        demoActor29TalkAnim(0);
    }
    return 6;
}
