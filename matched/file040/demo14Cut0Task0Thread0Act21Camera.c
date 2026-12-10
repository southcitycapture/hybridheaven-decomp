#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, -29.8f, 35.4f,
                   16.1000004f, (-6.19999981f), 6.4000001f, (-25.2000008f),
                   -43.0f, 50.7999992f, 36.2999992f, (-27.1000004f), 58.7000008f,
                   37.5f, 39.2000008f, 57.9000015f) != 0) {
        return 0x16;
    }
    return 0x15;
}
