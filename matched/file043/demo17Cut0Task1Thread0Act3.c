#include "common.h"

s32 demoLightFade(s32 a0, s32 a1, s32 a2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14);

s32 demo17Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    if (demoLightFade(0, 0, 0x40400002, 0.0f, 0.0f, 0.0f, 255.0f, 255.0f, 255.0f, 1.0f, 119.0f, 1.0f, 1.0f, 119.0f, 1.0f) != 0) {
        return 4;
    }
    return 3;
}
