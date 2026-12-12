#include "context.h"

s32 demo09Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005B, 0, 0, 3.0f);
        gDemo09Cut0Task4Thread0Step = 0;
        return 0x1C;
    }
    return 0x1B;
}
