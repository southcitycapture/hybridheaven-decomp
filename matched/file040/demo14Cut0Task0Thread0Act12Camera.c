#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.66666794f, -37.9f, 49.8f,
                  50.5f, (-36.2999992f), 39.9000015f, 49.4000015f,
                  (-26.8999996f), 14.6000004f, 33.5f, -26.5f,
                  15.8000002f, 30.7999992f, 43.5999985f, 11.6999998f) != 0) {
        return 0xD;
    }
    return 0xC;
}
