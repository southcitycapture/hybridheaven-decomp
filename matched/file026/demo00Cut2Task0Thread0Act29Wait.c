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


#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))
#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut2Task0Thread0Act29Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x1E;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 117.41666674613951) / 2;
    P->unk30 = LERP(t, -231.2, -258.4);
    P->unk34 = LERP(t, 11.9, 13.6);
    P->unk38 = LERP(t, -31.1, -34.9);
    P->unk3C = LERP(t, -152.5, -152.5);
    P->unk40 = LERP(t, 7.0, 7.0);
    P->unk44 = LERP(t, -20.2, -20.2);
    return 0x1D;
}
