#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo16Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a = (-2.70000005f), b = (-201.300003f), c = 35.9000015f;
    if (D_8038C17C(0.0f, 2.0f, 15.3f, -34.8f, (-215.399994f), 18.0f, (-22.8999996f), (-211.399994f), a, (-14.6999998f), b, a, (-2.9000001f), b, c, c) != 0) {
        return 2;
    }
    return 1;
}
