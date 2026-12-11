#include "context.h"
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void demoCamSetFov(f32 arg0);

extern f32 D_801EB330;
extern f32 D_801EB334;
extern f32 D_801EB338;

s32 demo20Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye(18.5f, (25.299999237060547f), 200.6f);
    D_8038BD88((32.70000076293945f), 25.0f, 208.5f);
    return 0xC;
}
