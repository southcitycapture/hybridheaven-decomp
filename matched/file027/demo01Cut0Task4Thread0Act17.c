#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 D_801F3DDC;
extern f32 D_801F5A60;
extern f64 func_80034C24();
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoActor11CMotionDone(void);
s32 demo01Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    u64 t;
    f32 time = 3.0f;
    if (D_801F3DDC != 0) {
        if (D_801F3DDC == 1) goto c1;
        return 0x11;
    }
    if (demoActor11CMotionDone() != 0) {
        D_801F5A60 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8);
        demoTimerStart(4, 0);
        D_801F3DDC = 1;
    }
    goto end;
c1:
    if (demoTimerElapsed(4, 0, time) != 0) {
        demoTimerStop(4, 0);
        return 0x12;
    }
    t = demoTimerGetMicros(4, 0);
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8) =
        (func_80034C24(t) / 1000000.0) * (f64)(-2.0f / time) + (f64)D_801F5A60;
end:
    return 0x11;
}
