#include "context.h"

extern f64 D_801FC9A8;
extern f64 D_801FC9B0;
extern f64 D_801FC9B8;
extern f64 D_801FC9C0;
extern f64 D_801FC9C8;
extern f64 D_801FC9D0;
extern f64 D_801FC9D8;
extern f64 D_801FC9E0;
extern f64 D_801FC9E8;
extern f64 D_801FC9F0;
extern f64 D_801FC9F8;
extern f64 D_801FCA00;

s32 demo00Cut3Task0Thread0Act1Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x8ADAE0) != 0) {
        return 2;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 6.1) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32)(t * 3.5999999999999996 + 7.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32)(t * 11.599999999999994 + 37.7);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (f32)(t * (-0.7000000000000001) + (-0.9));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32)(t * (-1.7000000000000002) + (-4.3));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32)(t * 0.9000000000000004 + 14.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (f32)(t * 0.6000000000000001 + 2.0);
    return 1;
}
