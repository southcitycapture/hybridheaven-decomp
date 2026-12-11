#include "context.h"

extern void demoCamSetNear(f32);
extern f32 D_80208C38;
extern f32 D_80208C3C;
extern f32 D_80208C40;

s32 demo02Cut5Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetEye(-24.0f, 0.300000012f, -16.6f);
    D_8038BD88(5.69999981f, 22.2999992f, 36.7f);
    return 1;
}
