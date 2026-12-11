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


extern f64 D_801FCDA8;
extern f64 D_801FCDB0;
extern f64 D_801FCDB8;
extern f64 D_801FCDC0;
extern f64 D_801FCDC8;
extern f64 D_801FCDD0;
extern f64 D_801FCDD8;
extern f64 D_801FCDE0;
extern f64 D_801FCDE8;
extern f64 D_801FCDF0;
extern f64 D_801FCDF8;

s32 demo00Cut3Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        return 7;
    }
    r = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(r) / 1000000.0) - 20.099999999999998) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (t * (-10.7)) + 14.9;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (t * 8.7) + 3.0f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (t * (-6.199999999999999)) + (-4.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (t * (-0.09999999999999964)) + (-12.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (t * (5.7 - 4.7)) + 4.7;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (t * (-0.6)) + 1.5;
    return 6;
}
