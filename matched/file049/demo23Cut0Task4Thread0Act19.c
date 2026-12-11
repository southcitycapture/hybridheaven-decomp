#include "context.h"
extern s32 D_801E7144;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

extern s32 demoActor29MotionDone(void);
s32 demo23Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (D_801E7144 == 0) {
        goto case0;
    }
    if (D_801E7144 == 1) {
        goto case1;
    }
    return 0x13;
case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007B, 0, 0, 5.0f);
        D_801E7144 = 1;
    }
    goto ret13;
case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007B, 0, 0x100, 10.0f);
        D_801E7144 = 0;
        return 0x14;
    }
ret13:
    return 0x13;
}
