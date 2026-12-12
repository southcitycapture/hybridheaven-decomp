#include "common.h"

extern void demo25CamEyeYSway();
extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);

extern f32 D_801E7848;
extern f32 D_801E784C;
extern f32 D_801E7850;
extern f32 D_801E7854;
extern f32 D_801E7858;

s32 demo25Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    demo25CamEyeYSway();
    if (demoTimeElapsed(0x70EA40) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye(((-26.700000762939453f)), (11.600000381469727f), 14.4f);
        D_8038BD88(((-21.799999237060547f)), (15.100000381469727f), 2.0f);
        return 7;
    }
    return 6;
}
