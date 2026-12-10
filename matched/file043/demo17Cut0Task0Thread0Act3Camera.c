#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo17Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 x = 41.5f;
    if (D_8038C17C(0.0f, 1.5999999f, -59.8f, 10.7f,
                   170.300003f, (-59.5999985f), 12.5f, 173.199997f,
                   8.10000038f, 5.30000019f, 168.399994f, 8.39999962f,
                   7.0f, 171.399994f, x, x) != 0) {
        return 4;
    }
    return 3;
}
