#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamShakeStart(s32, s32);
s32 demo18Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3F79FF) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(100.099998f, 31.1000004f, -85.5f);
        D_8038BD88(120.300003f, 30.7999992f, -78.3f);
        demoCamShakeStart(2, 0);
        return 0x13;
    }
    return 0x12;
}
