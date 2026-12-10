#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demo04Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(10.8999996f, 0.5f, 25.2f);
    D_8038BD88(28.6000004f, 10.1000004f, -10.3f);
    return 0x11;
}
