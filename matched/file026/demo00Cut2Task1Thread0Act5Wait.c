#include "common.h"
extern f64 func_80034C24();
s32 demoTimeElapsed(u64 time);
extern void demoTimerStart(s32, s32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;


extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBBD8;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC00;
typedef struct { u32 frame; f32 deadline; } demo00Cut2Task1Thread0Act5Wait_StructState;
extern demo00Cut2Task1Thread0Act5Wait_StructState D_801FB42C;

s32 demo00Cut2Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    demo00Cut3Task1Thread0Act4Wait_Struct a;
    demo00Cut3Task1Thread0Act4Wait_Struct b;
    u64 ticks;
    s32 c;
    f32 f;
    demo00Cut2Task1Thread0Act5Wait_StructState *state = &D_801FB42C;

    if (demoTimeElapsed(0x057A897A) != 0) {
        a = D_801FBBD8;
        b = D_801FBC00;
        ticks = demoTimerGetMicros(1, 0);
        if (state->deadline < (f32)(func_80034C24(ticks) / 1000000.0)) {
            state->frame = (state->frame + 1) % 10U;
            state->deadline += a.v[state->frame];
        }
        {
            f = b.v[state->frame] * 100.0f;
            c = (u8)f;
            demoLightSetColor(1, 0, 0, c);
            demoLightSetDir(1, 0x50, -0x14, 0);
            demoLightSetColor(2, 0, 0, (u8)c);
            demoLightSetDir(2, -0x50, -0x14, 0);
        }
        if (demoTimeElapsed(0x05F49B7A) != 0) {
            demoLightSetColor(1, 0, 0, 0);
            demoLightSetColor(2, 0, 0, 0);
            demoTimerStop(1, 0);
            return 6;
        }
        return 5;
    }
    demoTimerStart(1, 0);
    state->frame = 0;
    state->deadline = 0.0f;
    return 5;
}
