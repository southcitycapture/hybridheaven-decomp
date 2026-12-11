#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act42Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5);
    demoCamSetEye((-89.1999969f), 9.60000038f, 112.4f);
    D_8038BD88((-92.3000031f), 16.6000004f, 124.2f);
    return 0x2B;
}
