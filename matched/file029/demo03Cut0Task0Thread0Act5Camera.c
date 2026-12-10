#include "common.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 3.0f, 8.7f, 3.4f,
            2.9000001f, 9.39999962f, 7.30000019f, 3.29999995f,
            (-6.4000001f), 12.3000002f, (-0.300000012f), (-3.29999995f),
            16.8999996f, 0.899999976f) != 0) {
        return 6;
    }
    return 5;
}
