#include "context.h"

s32 demo09Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xC) {
        demoMotionSet(0, 0x03480056, 0, 0, 5.0f);
        demoActor29TalkAnim(1);
        return 0x11;
    }
    return 0xF;
}
