#include "context.h"

s32 demo06Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x22;
    }
    return 0x21;
}
