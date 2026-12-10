#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_802088CC;
extern f32 D_802088D0;
extern f32 D_802088D4;

s32 demo02Cut1Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.8999996f, 2.0999999f, 13.9f);
    D_8038BD88(2.29999995f, 11.0f, 1.2f);
    return 0xE;
}
