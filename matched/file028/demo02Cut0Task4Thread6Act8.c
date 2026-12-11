#include "context.h"
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();

extern f64 D_80208860;

s32 demo02Cut0Task4Thread6Act8(s32 arg0, s32 arg1) {
    if (D_80208E20 == 0) {
        goto case0;
    }
    if (D_80208E20 == 1) {
        goto case1;
    }
    return 8;
case0:
    demoTimerStart(4, 6);
    D_80208E20 = 1;
    goto end;
case1:
    if (demoTimerElapsed(4, 6, 2.0f) != 0) {
        demoTimerStop(4, 6);
        return 9;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = (f32) (((f32) (func_80034C24(demoTimerGetMicros(4, 6)) / 1000000.0) * 0.5f * 18.0f) + -9.0f);
end:
    return 8;
}
