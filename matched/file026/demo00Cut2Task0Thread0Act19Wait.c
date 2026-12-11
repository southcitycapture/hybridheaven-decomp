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

s32 demo00Cut2Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x05990DFA) != 0) {
        return 0x14;
    }
    t = (f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 91.91666674613951) / (93.91666674613951 - 91.91666674613951);
    D_801BBBF0.unkE8->unk2C->unk30 = LERP(t, -164.8, -164.0);
    D_801BBBF0.unkE8->unk2C->unk34 = LERP(t, 11.8, 12.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = LERP(t, -3.7, -4.8);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = LERP(t, -148.3, -148.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = LERP(t, 15.6, 15.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = LERP(t, -7.1, -7.1);
    return 0x13;
}
