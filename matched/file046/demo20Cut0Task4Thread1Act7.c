#include "context.h"

s32 demo20Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80068, 0, 0, 4.0f);
        return 8;
    }
    return 7;
}
