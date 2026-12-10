#include "common.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 5.0f, 39.0f, 37.2f,
            136.600006f, 46.7000008f, 7.9000001f, 130.199997f,
            5.0999999f, 32.2999992f, 0.200000003f, 5.69999981f,
            40.5999985f, (-0.300000012f)) != 0) {
        return 0x29;
    }
    return 0x28;
}
