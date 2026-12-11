#include "common.h"
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern u64 demoTimerGetMicros(s32, s32);
extern void demoTimerStop();
void demoLightSetAmbient(u8 arg0, u8 arg1, u8 arg2);
f32 demoLerpf(f32 arg0, f32 arg1, f32 arg2);

extern f64 D_801DD3F8;

#define DPRINT(args) ((void)(args))

typedef struct demoAmbientFade_Struct {
    f32 r;
    f32 g;
    f32 b;
} demoAmbientFade_Struct;

s32 demoAmbientFade(f32 time, f32 r0, f32 g0, f32 b0, f32 r1, f32 g1, f32 b1) {
    demoAmbientFade_Struct col;
    f32 t;
    u8 r;
    u8 g;

    if (demoTimerElapsed(1, 0x56D8, time) != 0) {
        demoTimerStop(1, 0x56D8);
        return 1;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(1, 0x56D8)) / D_801DD3F8) / time;
    r = demoLerpf(r0, r1, t);
    g = demoLerpf(g0, g1, t);
    DPRINT((col));
    demoLightSetAmbient(r, g, demoLerpf(b0, b1, t));
    return 0;
}
