#include "common.h"
extern u8 *gDemoTask4Obj;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoFrameTimerGet();
extern s32 demoFrameTimerElapsed();
extern void demoFrameTimerStop();
extern s32 demoActor2DIsMotion();
extern f32 D_801E7924;
extern f32 D_801E7928;
extern f32 D_801E792C;

s32 demo25Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    u32 t;
    f32 q;
    t = demoFrameTimerGet(4, 1);
    q = (f32)t / 45.0f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C) + 0xC) = (-163.20001220703125f) * q + (-113.9000015258789f);
    if (demoFrameTimerElapsed(4, 1, 0x2D)) {
        demoFrameTimerStop(4, 1);
        return 0x24;
    }
    if (demoActor2DIsMotion(0x4100000, 9) || demoActor2DIsMotion(0x4100000, 0x12)) {
        u8 *p = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(s32 *)(p + 0xC), 0x67B, (1.2000000476837158f), 1.0f);
    }
    return 0x23;
}
