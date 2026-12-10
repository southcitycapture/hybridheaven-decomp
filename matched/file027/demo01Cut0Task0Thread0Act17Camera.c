#include "common.h"

extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo01Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 1.0f, -19.5f, 34.7f,
        4.9000001f, (-29.2000008f), 3.9000001f, -5.0f,
        (-4.4000001f), 14.1999998f, 13.6000004f, (-5.80000019f),
        12.6999998f, 14.5f) != 0) {
        return 0x12;
    }
    return 0x11;
}
