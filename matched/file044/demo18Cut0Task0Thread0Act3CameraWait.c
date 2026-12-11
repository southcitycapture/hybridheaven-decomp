#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(16.2999992f, 11.6999998f, -17.5f);
        D_8038BD88((-0.200000003f), 13.3000002f, 0.4f);
        return 4;
    }
    return 3;
}
