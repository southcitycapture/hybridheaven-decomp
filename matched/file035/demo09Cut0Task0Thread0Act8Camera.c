#include "common.h"
extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801E89B0;
extern f32 D_801E89B4;
extern f32 D_801E89B8;
extern f32 D_801E89BC;
extern f32 D_801E89C0;
extern f32 D_801E89C4;
extern f32 D_801E89C8;

s32 demo09Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 a = 11.4f;
    f32 b = -0.1f;
    if (func_8038BEF8(0.0f, 1.39999962f, -1.7000000476837158f, a, 70.0f, (-2.0999999f), a, 69.9000015f, (-0.300000012f), 12.5f, b, (-0.699999988f), 12.5f, b) != 0) {
        return 9;
    }
    return 8;
}
