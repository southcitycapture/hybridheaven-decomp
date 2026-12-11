#include "common.h"
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)
#define LERP(t, a, b) ((t) * ((b) - (a)) + (a))

s32 demo00Cut2Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;
    if (demoTimeElapsed(0x02A57D80) != 0) {
        return 7;
    }
    if (demoTimeElapsed(0x028E9A20) != 0) {
        r = demoTimeGetMicros();
        t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 42.9) / 1.5;
        P->unk30 = LERP(t, -171.7, -186.3);
        P->unk34 = LERP(t, 11.6, 14.0);
        P->unk38 = LERP(t, -14.7, -15.7);
        P->unk3C = -197.0f;
        P->unk40 = 16.8f;
        P->unk44 = -5.8f;
        return 6;
    }
    if (demoTimeElapsed(0x02424EE0) != 0) {
        r = demoTimeGetMicros();
        t = func_80034C24(r);
        t = (f64)(f32)(t / 1000000.0 - 37.9) / 5.0;
        P->unk30 = LERP(t, 138.4, 151.0);
        P->unk34 = LERP(t, 25.8, 21.4);
        P->unk38 = LERP(t, -0.9, -0.9);
        P->unk3C = LERP(t, 196.2, 197.0);
        P->unk40 = LERP(t, 8.7, 11.0);
        P->unk44 = LERP(t, -0.2, -0.4);
        return 6;
    }
    P->unk30 = P->unk30 + 0.068333335f;
    P->unk34 = P->unk34 + 0.0033333334f;
    P->unk38 = P->unk38 + 0.06583333f;
    P->unk3C = P->unk3C;
    P->unk40 = P->unk40;
    P->unk44 = P->unk44 + 0.0075f;
    return 6;
}
