#include "context.h"

s32 demoActor2DIsBlending();

s32 demo09Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(2, 0x03480042, 0, 0x10, 3.0f);
        return 7;
    }
    return 6;
}
