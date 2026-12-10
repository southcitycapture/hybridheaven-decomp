#include "context.h"

extern f32 D_80208888;
extern f32 D_8020888C;
extern f32 D_80208890;
extern f32 D_80208894;
extern f32 D_80208898;
extern f32 D_8020889C;

s32 demo02Cut1Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;

    temp_a = 12.6000004f;
    temp_b = 0.200000003f;
    if (func_8038BEF8(0.0f, 1.5f, -0.9f, 5.7f, 47.2999992f, 6.5999999f, 5.4000001f, 46.7999992f, 0.0f, temp_a, temp_b, 0.0f, temp_a, temp_b) != 0) {
        return 4;
    }
    return 3;
}
