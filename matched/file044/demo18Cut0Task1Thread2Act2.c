#include "context.h"

extern s32 demoLightFade(s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo18Cut0Task1Thread2Act2(s32 arg0, s32 arg1) {
    if (demoLightFade(2, 2, 3.0f, 127.0f, 255.0f, 255.0f, 0.0f, 0.0f, 0.0f, 32.0f, 64.0f, -32.0f, 32.0f, 64.0f, -32.0f) != 0) {
        return 3;
    }
    return 2;
}
