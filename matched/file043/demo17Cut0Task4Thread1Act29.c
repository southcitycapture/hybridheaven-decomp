#include "common.h"

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8002B, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x1E;
}
