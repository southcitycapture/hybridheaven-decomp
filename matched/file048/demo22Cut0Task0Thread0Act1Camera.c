#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo22Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = (125.6f);
    b = (9.7f);
    c = (79.2f);
    d = (33.3f);
    if (D_8038C17C(0.0f, 2.4f, 0.0f, 40.2f, a, 0.0f, 9.5f, a, 0.0f, b, c, 0.0f, b, c, d, d) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}
