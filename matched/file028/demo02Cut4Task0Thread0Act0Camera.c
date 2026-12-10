#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_80208B48;
extern f32 D_80208B4C;
extern f32 D_80208B50;

s32 demo02Cut4Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-17.6000004f), 29.2999992f, 52.0f);
    D_8038BD88(17.7000008f, 3.5f, -27.0f);
    return 1;
}
