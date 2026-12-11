#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5);
    demoCamSetEye((-100.699997f), 13.3999996f, 118.4f);
    D_8038BD88((-87.9000015f), 15.8999996f, 119.2f);
    return 0x25;
}
