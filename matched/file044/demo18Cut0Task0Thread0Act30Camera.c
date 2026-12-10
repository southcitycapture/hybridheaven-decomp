#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo18Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    f32 temp = 33.2999992f;
    if (D_8038C17C(0.0f, 0.990000069f, -17.7f, 15.8f,
        (-17.8999996f), 47.5999985f, 14.3999996f, -15.0f,
        (-18.3999996f), 12.8000002f, 0.5f, 61.5999985f,
        13.3000002f, 0.699999988f, temp, temp) != 0) {
        return 0x1F;
    }
    return 0x1E;
}
