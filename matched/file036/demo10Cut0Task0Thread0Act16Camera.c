#include "common.h"
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo10Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    f32 a, b, c, d;
    a = 44.2f;
    b = -39.4f;
    c = 44.4f;
    d = -97.6f;
    if (D_8038C17C(0.0f, 2.0f, a, 17.3f, b, a, 16.5f, b, c, 15.5f, d, c, 14.7f, d, 13.5f, 13.5f) != 0) {
        D_8038C158();
        return 0x11;
    }
    return 0x10;
}
