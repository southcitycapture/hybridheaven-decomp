#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo17Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 x = 41.5f;
    if (D_8038C17C(0.0f, 1.00000048f, -9.1f, 3.4f,
                   169.100006f, (-3.5999999f), 8.10000038f, 166.5f,
                   13.1000004f, 9.60000038f, 168.5f, 13.3999996f,
                   11.0f, 167.600006f, x, x) != 0) {
        return 8;
    }
    return 7;
}
