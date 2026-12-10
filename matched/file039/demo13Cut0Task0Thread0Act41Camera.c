#include "common.h"
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801EB1F0;
extern f32 D_801EB1F4;
extern f32 D_801EB1F8;
extern f32 D_801EB1FC;
extern f32 D_801EB200;
extern f32 D_801EB204;
extern f32 D_801EB208;
extern f32 D_801EB20C;

s32 demo13Cut0Task0Thread0Act41Camera(s32 arg0, s32 arg1) {
    f32 b;
    f32 a;
    f32 k;
    a = (-31.6000004f);

    k = 1.5f;
    b = 67.9000015f;

    if (D_8038C17C(0.0f, 1.60000038f, 6.0f, -814.9f, 30.2999992f, 12.3999996f, (-1121.09998f), -13.0f, a, (-772.099976f), k, a, (-1077.09998f), k, b, b) != 0) {
        return 0x2A;
    }
    return 0x29;
}
