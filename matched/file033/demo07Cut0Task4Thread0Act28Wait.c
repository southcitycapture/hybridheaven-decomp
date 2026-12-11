#include "context.h"
extern s32 D_801F2CD8;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo07Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(0, 0x0348002F, 0, 0, 15.0f);
        D_801F2CD8 = 0;
        return 0x1D;
    }
    return 0x1C;
}
