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
void D_8038BD88(f32, f32, f32);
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
void demoCamSetEye(f32, f32, f32);

extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();

#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut3Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    f64 t;

    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 1;
    }
    if (demoTimeElapsed(0x2F4D60) != 0) {
        t = (f64)(f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 3.1) / (6.1 - 3.1);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = LERP(t, 19.7, 16.1);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = LERP(t, 4.2, 5.0);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = LERP(t, 8.2, -6.5);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = LERP(t, -3.4, -3.4);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = LERP(t, 14.4, 14.4);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = LERP(t, 1.9, 1.9);
        return 0;
    }
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamSetEye(19.7000008f, 4.19999981f, 8.2f);
        D_8038BD88((-3.4000001f), 14.3999996f, 1.9f);
    } else {
        demoCamSetEye((-6.80000019f), 69.9000015f, 10.3f);
        D_8038BD88(0.200000003f, 23.2999992f, -2.4f);
    }
    return 0;
}
