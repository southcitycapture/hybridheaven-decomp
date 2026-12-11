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


struct demo00Cut2Task0Thread0Act23Wait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *unk2C;
};

#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define P ((struct demo00Cut2Task0Thread0Act23Wait_Struct2 *)D_801BBBF0.unkE8)->unk2C

s32 demo00Cut2Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x06131FFA) != 0) {
        return 0x18;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 99.91666674613951) / 2;
    P->unk30 = LERP(t, -180.6, -180.6);
    P->unk34 = LERP(t, 19.1, 16.4);
    P->unk38 = LERP(t, -12.8, -12.8);
    P->unk3C = LERP(t, -196.7, -196.7);
    P->unk40 = LERP(t, 16.8, 16.8);
    P->unk44 = LERP(t, -5.6, -5.6);
    return 0x17;
}
