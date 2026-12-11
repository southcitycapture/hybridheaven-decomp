#include "context.h"

extern s32 demoActor29IsBlending();

s32 demo19Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003A, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
