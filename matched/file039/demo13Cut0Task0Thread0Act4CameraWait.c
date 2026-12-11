#include "context.h"

extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_801EB084;
extern f32 D_801EB088;
extern f32 D_801EB08C;
extern f32 D_801EB090;
extern f32 D_801EB094;

s32 demo13Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F587F) != 0) {
        demoCamSetFov(53.7999992f);
        demoCamSetEye((-45.0999985f), 8.10000038f, 32.8f);
        D_8038BD88((-40.0999985f), 2.79999995f, 33.9f);
        return 5;
    }
    return 4;
}
