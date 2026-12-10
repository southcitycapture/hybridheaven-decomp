#include "context.h"
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void func_8038BE98(f32 arg0);

extern f32 D_801EB320;
extern f32 D_801EB324;
extern f32 D_801EB328;
extern f32 D_801EB32C;

s32 demo20Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    demoCamSetEye((0.4000000059604645f), (9.100000381469727f), 56.3f);
    D_8038BD88((0.30000001192092896f), 10.5f, 101.2f);
    return 9;
}
