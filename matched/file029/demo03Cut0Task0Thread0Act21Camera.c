#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamResetFov(void);
s32 demo03Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    demoCamResetFov();
    demoCamSetEye(0.0f, 0.0f, -14.4f);
    D_8038BD88(0.899999976f, 6.80000019f, 3.2f);
    return 0x16;
}
