#include "context.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act64(s32 arg0, s32 arg1) {
    demoActor2DTalkAnim(1);
    demoMotionBlend(1, 0x02A80046, 0, 0, 5.0f);
    return 0x41;
}
