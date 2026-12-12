#include "context.h"

extern s32 gDemo09Cut0Task4Thread0Step;

s32 demo09Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (gDemo09Cut0Task4Thread0Step == 0) {
        goto case0;
    }
    if (gDemo09Cut0Task4Thread0Step == 1) {
        goto case1;
    }
    return 0x1C;
case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348005C, 0, 0, 5.0f);
        gDemo09Cut0Task4Thread0Step = 1;
    }
    goto end;
case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005C, 0, 0x100, 10.0f);
        return 0x1D;
    }
end:
    return 0x1C;
}
