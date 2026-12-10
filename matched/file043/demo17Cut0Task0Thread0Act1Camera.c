#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo17Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 x = 45.7999992f;
    if (D_8038C17C(0.0f, 4.0f, 16.3f, 2.6f, 157.0f, 16.6000004f, 3.0999999f, 157.199997f, 3.79999995f, 2.4000001f, 157.800003f, 4.5999999f, 2.9000001f, 160.699997f, x, x) != 0) {
        return 2;
    }
    return 1;
}
