#include "common.h"

extern f64 func_80034C24();
s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
void demoTimerStop(s32 arg0, s32 arg1);
u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern f64 D_801E8950;
extern f32 D_801E8958;
extern u8 func_801DAAF0[];

s32 demo15Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 1, 5.0f) != 0) {
        demoTimerStop(4, 1);
        return 0x29;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = (f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 5.0f * 178.0f + 707.0f;
    return 0x28;
}
