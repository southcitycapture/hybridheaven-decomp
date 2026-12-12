#include "context.h"

extern s32 gDemo19Cut1Task4Thread3Step;
extern s32 demo02Actor2FCopy2IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread3Act12(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x03200039, 0, 0, 3.0f);
        gDemo19Cut1Task4Thread3Step = 0;
        return 0xD;
    }
    return 0xC;
}
