#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act24Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-82.3000031f), 15.3999996f, 105.6f);
    D_8038BD88((-89.3000031f), 15.1999998f, 124.2f);
    return 0x19;
}
