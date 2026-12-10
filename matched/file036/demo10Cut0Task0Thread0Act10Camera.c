#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo10Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 k = 10.1000004f;
    if (D_8038C17C(0.0f, 2.5f, 67.9f, 12.1f, -12.0f, 69.1999969f, 12.3000002f, (-13.1999998f), 48.7000008f, 15.8000002f, 47.0999985f, 45.0f, 16.0f, 45.9000015f, k, k) != 0) {
        return 0xB;
    }
    return 0xA;
}
