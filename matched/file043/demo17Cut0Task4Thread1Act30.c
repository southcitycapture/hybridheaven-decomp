#include "common.h"

extern s32 demoActor2DIsBlending();
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);
extern s32 D_801E9800;

s32 demo17Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x1F;
    }
    return 0x1E;
}
