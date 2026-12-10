#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut3Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(28.3999996f, 71.0f, -7.6f);
    D_8038BD88(5.5999999f, 10.8000002f, -23.0f);
    return 3;
}
