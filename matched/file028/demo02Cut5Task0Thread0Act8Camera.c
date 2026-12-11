#include "context.h"

extern f32 D_80208C7C;
extern f32 D_80208C80;
extern f32 D_80208C84;
extern f32 D_80208C88;
extern f32 D_80208C8C;
extern f32 D_80208C90;
extern f32 D_80208C94;

s32 demo02Cut5Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 a = 0.200000003f;
    f32 b = 1.79999995f;

    if (demoCamMove(0.0f, 1.0f, a, 44.0f, 19.0f, a, 39.2000008f, 19.3999996f, b,
                      28.7000008f, (-4.5999999f), b, 25.2000008f, -23.0f) != 0) {
        demoCamMoveStart();
        return 9;
    }
    return 8;
}
