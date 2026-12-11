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


#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut2Task0Thread0Act24Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x0631A47A) != 0) {
        return 0x19;
    }
    t = (f64)(f32)((func_80034C24(demoTimeGetMicros()) / 1000000.0) - 101.91666674613951) / (f64)(f32)2.0;
    DEST->unk30 = LERP(t, -185.7, -185.7);
    DEST->unk34 = LERP(t, 15.8, 15.8);
    DEST->unk38 = LERP(t, -6, -6);
    DEST->unk3C = LERP(t, -159.2, -159.2);
    DEST->unk40 = LERP(t, 0.7, 6.8);
    DEST->unk44 = LERP(t, -6.6, -6.6);
    return 0x18;
}
