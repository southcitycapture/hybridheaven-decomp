#include "context.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E8C68;
extern f32 D_801E8C6C;
extern f32 D_801E8C70;
extern f32 D_801E8C74;
extern f32 D_801E8C78;
extern f32 D_801E8C7C;
extern f32 D_801E8C80;

s32 demo09Cut0Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = (571.0999755859375f);
    b = (372.3999938964844f);
    c = (14.199999809265137f);
    d = (502.6000061035156f);
    if (func_8038BEF8(0.0f, (9.500003814697266f), a, 8.5f, (504.70001220703125f), a, 9.5f, (500.79998779296875f), b, c, d, b, c, d) != 0) {
        return 0x20;
    }
    return 0x1F;
}
