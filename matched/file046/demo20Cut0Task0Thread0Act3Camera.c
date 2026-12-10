#include "common.h"
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801EB2D4;
extern f32 D_801EB2D8;
extern f32 D_801EB2DC;
extern f32 D_801EB2E0;
extern f32 D_801EB2E4;
extern f32 D_801EB2E8;
extern f32 D_801EB2EC;
extern f32 D_801EB2F0;
extern f32 D_801EB2F4;

s32 demo20Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 a = 36.0999985f;
    f32 b = 27.7000008f;
    f32 k = 33.0f;
    f32 c = 23.8999996f;

    if (D_8038C17C(0.0f, 1.0f, a, b, 186.699997f, a, b, 188.199997f, k, c, 209.899994f, k, c, 209.899994f, 33.2999992f, 33.2999992f) != 0) {
        return 4;
    }
    return 3;
}
