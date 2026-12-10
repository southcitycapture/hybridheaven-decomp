#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 5.0f, 30.4f, 6.3f, -19.0f, 13.6999998f,
                   1.10000002f, (-28.2000008f), 5.9000001f, 9.89999962f, 3.70000005f,
                   6.0999999f, 14.0f, 8.89999962f, 55.7000008f, 40.0f) != 0) {
        return 0x1C;
    }
    return 0x1B;
}
