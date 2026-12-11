#include "context.h"

typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;

extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern u32 D_801FB874;
extern f32 D_801FB878;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC60;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC88;
extern f32 D_801FD2A8;
extern f64 D_801FD2B0;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;

s32 demo00Cut3Task1Thread0Act4Wait(s32 arg0, s32 arg1) {

    if (demoTimeElapsed(0x01607A5F) != 0) {
        demoTimerStop(1, 0);
        demoLightSetColor(1, 0, 0, 0);
        demoLightSetDir(1, 0, -0x50, 0);
        demoLightSetColor(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        D_801FD448 += 0;
        D_801FD44C += 0;
        D_801FD450 += (-2.83333325f);
        if (D_801FD450 < 0.0f) {
            D_801FD450 = 0.0f;
        }
        demoLightSetColor(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
        demoLightSetDir(1, 0, -0x50, 0);
    }
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        f64 d;
        f32 f;
        demo00Cut3Task1Thread0Act4Wait_Struct a;
        demo00Cut3Task1Thread0Act4Wait_Struct b;
        s32 c;
        f32 t;

        a = D_801FBC60;
        b = D_801FBC88;
        d = func_80034C24(demoTimerGetMicros(1, 0));
        f = D_801FB878;
        if ((f32)((d / 1000000.0) - 1.0) > f) {
            D_801FB874++;
            D_801FB874 %= 10;
            f += a.v[D_801FB874];
            (&D_801FB870)[2] = f;
        }
        t = b.v[D_801FB874] * 100.0f;
        demoLightSetColor(2, c = (u32)t & 0xFF, c & 0xFF, (u8)c);
        demoLightSetDir(2, -0x50, -0x14, 0);
    }
    return 4;
}
