#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act47CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E3660) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-113.300003f), 47.5999985f, 34.5f);
        D_8038BD88((-131.899994f), 20.7000008f, 28.7f);
        return 0x30;
    }
    return 0x2F;
}
