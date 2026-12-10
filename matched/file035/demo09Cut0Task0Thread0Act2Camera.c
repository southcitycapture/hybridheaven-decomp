#include "context.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

extern f32 D_801E88E4;
extern f32 D_801E88E8;
extern f32 D_801E88EC;
extern f32 D_801E88F0;
extern f32 D_801E88F4;
extern f32 D_801E88F8;
extern f32 D_801E88FC;
extern f32 D_801E8900;
extern f32 D_801E8904;

s32 demo09Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 4.5f, 537.1f, 41.0f,
            (528.2999877929688f), (529.0999755859375f), (59.099998474121094f), (502.20001220703125f),
            (390.29998779296875f), -43.5f, (495.29998779296875f), (395.20001220703125f),
            (-49.599998474121094f), (496.70001220703125f)) != 0) {
        return 3;
    }
    return 2;
}
