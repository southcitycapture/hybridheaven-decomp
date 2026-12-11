#include "context.h"
extern s32 D_801E9720;
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo17Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348004D, 0, 0, 5.0f);
    D_801E9720 = 0;
    return 0x11;
}
