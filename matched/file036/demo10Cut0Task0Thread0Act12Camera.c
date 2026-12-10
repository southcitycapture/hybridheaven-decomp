#include "common.h"
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo10Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    f32 b;
    f32 a;
    b = 21.1f;
    a = 46.5f;
    if (D_8038C17C(0.0f, (1.6666679f), 54.6f, 12.1f, (12.3f), (51.1f), 14.5f, 25.5f, (45.3f), 13.0f, a, (45.4f), (15.1f), a, b, b) != 0) {
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}
