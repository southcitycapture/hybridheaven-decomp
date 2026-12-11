#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);
extern s32 demoActor2DMotionDone();

s32 demo23Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        demoActor2DTalkAnim(0);
        return 9;
    }
    return 8;
}
