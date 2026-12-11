#include "context.h"

extern f64 D_801FC7A8;
extern f64 D_801FC7B0;
extern f64 D_801FC7B8;
extern f64 D_801FC7C0;
extern f64 D_801FC7C8;
extern f64 D_801FC7D0;
extern f64 D_801FC7D8;
extern f64 D_801FC7E0;

s32 demo00Cut2Task0Thread0Act31Wait(s32 arg0, s32 arg1) {
    f32 fa0;
    f64 k;
    u64 t;

    if (demoTimeElapsed(0x0767655A) != 0) {
        return 0x20;
    }
    t = demoTimeGetMicros();
    k = (f64)(f32)(func_80034C24(t) / 1000000.0 - 121.21666674613951) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = k * -11.0 + (-182.3);
    fa0 = k * (-0.5999999999999996) + 14.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = k * (-3.6999999999999993) + -11.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = k * 0.30000000000001137 + (-154.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = k * (-0.7999999999999998) + -4.0;
    return 0x1F;
}
