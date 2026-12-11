#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act39Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-81.8000031f), 9.5f, 106.8f);
    D_8038BD88((-87.9000015f), 16.0f, 119.2f);
    return 0x28;
}
