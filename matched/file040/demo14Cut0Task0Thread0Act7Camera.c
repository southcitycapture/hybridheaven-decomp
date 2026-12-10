#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 a = 0.899999976f;
    f32 b = 61.4000015f;
    if (D_8038C17C(0.0f, 0.699999809f, -8.6f, 3.5f,
                  17.2000008f, -3.5f, 7.5999999f, 12.3999996f,
                  4.0999999f, 12.6999998f, a, a,
                  15.8999996f, a, b, b) != 0) {
        return 8;
    }
    return 7;
}
