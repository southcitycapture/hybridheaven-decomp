#include "context.h"

extern s32 gDemo19Cut1Task4Thread3Step;
extern s32 demo02Actor2FCopy2IsBlending();
extern s32 demo02Actor2FCopy2IsMotionEnded();

s32 demo19Cut1Task4Thread3Act13(s32 arg0, s32 arg1) {
    if (gDemo19Cut1Task4Thread3Step == 0) {
        goto case0;
    }
    if (gDemo19Cut1Task4Thread3Step == 1) {
        goto case1;
    }
    return 0xD;

case0:
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x0320001A, 0, 0, 30.0f);
        gDemo19Cut1Task4Thread3Step = 1;
    }
    goto done;

case1:
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x0320001A, 0, 0x100, 7.0f);
        return 0xE;
    }

done:
    return 0xD;
}
