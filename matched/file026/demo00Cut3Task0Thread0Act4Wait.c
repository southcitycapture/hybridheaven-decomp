#include "context.h"
extern f64 D_801FCD10, D_801FCD18, D_801FCD20, D_801FCD28, D_801FCD30, D_801FCD38, D_801FCD40, D_801FCD48, D_801FCD50, D_801FCD58;

s32 demo00Cut3Task0Thread0Act4Wait(s32 arg0, s32 arg1) {
    f64 t, one;
    u64 r;
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        return 5;
    }
    r = demoTimeGetMicros();
    one = 1.0;
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 16.099999999999998) / one;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = t * (-18.900000000000002) + 25.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = t * (-3.2) + 7.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = t * -2.0 + -5.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = t * (-0.3999999999999986) + -20.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = t * (-1.8999999999999995) + 8.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = t * (-1.7000000000000002) + 2.1;
    return 4;
}
