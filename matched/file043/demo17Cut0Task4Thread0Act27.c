#include "common.h"

s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 D_801E9720;

s32 demo17Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004D, 0, 2, 6.0f);
        D_801E9720 = 0;
        return 0x1C;
    }
    return 0x1B;
}
