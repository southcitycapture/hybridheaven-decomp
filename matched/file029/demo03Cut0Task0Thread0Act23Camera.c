#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo03Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(55.7000008f);
    demoCamSetEye(30.3999996f, 6.30000019f, -19.0f);
    D_8038BD88(5.9000001f, 9.89999962f, 3.7f);
    return 0x18;
}
