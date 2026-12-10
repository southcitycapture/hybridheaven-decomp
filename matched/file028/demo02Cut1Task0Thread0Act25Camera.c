#include "common.h"

extern f32 demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, f32 a2);
extern f32 D_80208908;
extern f32 D_8020890C;
extern f32 D_80208910;

s32 demo02Cut1Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.0f, 0.300000012f, 19.3f);
    D_8038BD88((-2.29999995f), 11.3999996f, -1.2f);
    return 0x1A;
}
