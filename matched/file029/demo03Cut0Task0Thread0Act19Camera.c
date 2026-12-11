#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo03Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(50.4000015f);
    demoCamSetEye((-6.69999981f), 8.5f, -19.6f);
    D_8038BD88(4.5999999f, 5.5999999f, 23.3f);
    return 0x14;
}
