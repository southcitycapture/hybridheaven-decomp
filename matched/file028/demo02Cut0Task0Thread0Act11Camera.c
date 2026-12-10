#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

extern f32 D_802087A8;
extern f32 D_802087AC;
extern f32 D_802087B0;

s32 demo02Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-8.0f, 7.5999999f, 48.1f);
    D_8038BD88(2.79999995f, 7.30000019f, -14.3f);
    return 0xC;
}
