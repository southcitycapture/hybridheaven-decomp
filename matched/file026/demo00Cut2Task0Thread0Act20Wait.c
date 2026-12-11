#include "context.h"

extern f64 D_801FC4E0;
extern f64 D_801FC4E8;
extern f64 D_801FC4F0;
extern f64 D_801FC4F8;
extern f64 D_801FC500;
extern f64 D_801FC508;
extern f64 D_801FC510;
extern f64 D_801FC518;
extern f64 D_801FC520;
extern f64 D_801FC528;
extern f64 D_801FC530;
extern f64 D_801FC538;

extern const f64 D_801FC4E0__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4E8__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4F0__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4F8__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC500__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC508__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC510__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC518__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC520__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC528__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC530__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC538__load_demo00Cut2Task0Thread0Act20Wait;
s32 demo00Cut2Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05B7927A) != 0) {
        return 0x15;
    }
    r = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(r) / 1000000.0) - 93.91666674613951) / (95.91666674613951 - 93.91666674613951);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32) ((t * 7.300000000000011) + (-206.4));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32) ((t * (-7.200000000000003)) + 41.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (f32) ((t * (-15.6)) + 14.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32) ((t * -0.5) + (-168.8));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32) ((t * (-0.4)) + 0.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (f32) ((t * (-0.2999999999999998)) + (-4.3));
    return 0x14;
}
