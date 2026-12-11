#include "context.h"

extern f64 D_801FCD60;
extern f64 D_801FCD68;
extern f64 D_801FCD70;
extern f64 D_801FCD78;
extern f64 D_801FCD80;
extern f64 D_801FCD88;
extern f64 D_801FCD90;
extern f64 D_801FCD98;
extern f64 D_801FCDA0;

#define DEST1994 ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act5Wait(s32 arg0, s32 arg1) {
    f64 temp_fa0;
    f64 temp_fv1;

    if (demoTimeElapsed(0x0132B39F) != 0) {
        return 6;
    }
    temp_fv1 = (f64)(f32)((func_80034C24(demoTimeGetMicros()) / 1000000.0) - 17.099999999999998) / 3.0;
    DEST1994->unk30 = (f32)((temp_fv1 * (-0.8000000000000007)) + -17.0);
    DEST1994->unk34 = (f32)((temp_fv1 * 0.6999999999999993) + 8.8);
    temp_fa0 = temp_fv1 * 0.0f;
    DEST1994->unk38 = (f32)((temp_fv1 * 3.5999999999999996) + (-7.8));
    DEST1994->unk3C = (f32)(temp_fa0 + -2.0);
    DEST1994->unk40 = (f32)(temp_fa0 + 13.8);
    DEST1994->unk44 = (f32)(temp_fa0 + (-0.4));
    return 5;
}
