#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act69(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80049, 0, 0, 30.0f);
    demoActor2DTalkAnim(1);
    return 0x46;
}
