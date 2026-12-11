#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(62.7000008f, 12.1000004f, -53.3f);
        D_8038BD88(49.7000008f, 14.8999996f, -45.7f);
        return 3;
    }
    return 2;
}
