#include "context.h"

extern s32 demoActor29IsBlending();

s32 demo20Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100026, 0, 0, 4.0f);
        return 0xD;
    }
    return 0xC;
}
