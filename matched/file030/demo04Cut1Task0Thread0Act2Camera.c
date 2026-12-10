#include "common.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut1Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 3.0f, 19.3f, 54.4f,
            31.6000004f, (-6.19999981f), 33.7000008f, 27.7000008f,
            (-8.89999962f), 24.3999996f, 0.899999976f, (-13.6000004f),
            18.2999992f, 7.5f) != 0) {
        return 3;
    }
    return 2;
}
