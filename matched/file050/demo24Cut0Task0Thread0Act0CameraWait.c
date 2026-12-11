#include "context.h"
extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_801E3B20;
extern f32 D_801E3B24;
extern f32 D_801E3B28;
extern f32 D_801E3B2C;
extern f32 D_801E3B30;
extern f32 D_801E3B34;

s32 demo24Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-128.899994f), (-158.800003f), 45.4f);
        D_8038BD88(-143.0f, 14.5f, 0.0f);
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(385.0f, 19.3999996f, 0.0f);
    D_8038BD88(182.0f, 20.0f, 0.0f);
    return 0;
}
