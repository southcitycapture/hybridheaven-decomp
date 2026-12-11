#include "context.h"

extern s32 demoTaskSignalTake(s32);
extern f64 D_801FC580, D_801FC588, D_801FC590, D_801FC598, D_801FC5A0, D_801FC5A8;
extern f64 D_801FC5B0, D_801FC5B8, D_801FC5C0, D_801FC5C8, D_801FC5D0, D_801FC5D8;

extern const f64 D_801FC580__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC588__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC590__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC598__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5A0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5A8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5B0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5B8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5C0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5C8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5D0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5D8__load_demo00Cut2Task0Thread0Act22Wait;
s32 demo00Cut2Task0Thread0Act22Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05F49B7A) != 0 && demoTaskSignalTake(4) != 0) {
        return 0x17;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 97.91666674613951) / 2;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (t * 15.299999999999983) + (-199.1);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (t * (-10.499999999999996)) + 33.8;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (t * (-15.500000000000002)) + (-1.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (t * (-0.6999999999999886)) + (-169.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (t * -0.5) + 0.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (t * (-0.3000000000000007)) + (-4.6);
    return 0x16;
}
