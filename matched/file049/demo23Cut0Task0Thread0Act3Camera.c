#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

extern void demoCamSetFov(f32);
extern f32 D_801E7640;
extern f32 D_801E7644;
extern f32 D_801E7648;
extern f32 D_801E764C;

s32 demo23Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(19.2999992f, 19.8999996f, 85.4f);
    D_8038BD88((-3.29999995f), 10.5f, 106.2f);
    return 4;
}
