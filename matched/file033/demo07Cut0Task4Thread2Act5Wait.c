#include "context.h"
extern s32 D_801F2DB4;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo07Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        demoMotionBlend(2, 0x0320003D, 0, 0, 30.0f);
        D_801F2DB4 = 0;
        return 6;
    }
    return 5;
}
