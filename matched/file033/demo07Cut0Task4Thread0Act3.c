#include "context.h"
extern s32 demoTimerElapsed(s32, s32, f32);
extern f64 func_80034C24();
extern u64 demoTimerGetMicros(s32, s32);
extern void demoSoundPlayAt(f32, f32, f32, s32, f32, f32);
extern s32 demoActor29IsMotion(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoTimerStop(s32, s32);

s32 demo07Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    u8 *p;
    if (demoTimerElapsed(4, 0, 7.5f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x03480027, 0, 0, 15.0f);
        return 4;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 0xC) =
        (f32)(func_80034C24(demoTimerGetMicros(4, 0)) / (1e+06)) / 7.5f * (-77.8f) + (38.9f);
    if (demoActor29IsMotion(0x0168003E, 0xA) != 0 || demoActor29IsMotion(0x0168003E, 0x1C) != 0) {
        p = *(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(p + 0xC), 0x678, (1.2f), 1.0f);
    }
    return 3;
}
