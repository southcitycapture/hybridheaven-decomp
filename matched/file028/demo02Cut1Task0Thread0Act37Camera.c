#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_8020893C;

s32 demo02Cut1Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-6.5f, 20.0f, -24.7f);
    D_8038BD88(3.4000001f, 5.5f, 22.2f);
    return 0x26;
}
