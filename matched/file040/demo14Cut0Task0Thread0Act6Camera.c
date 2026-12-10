#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 11.8f, 1.3f, 21.8999996f, 18.2000008f, 2.70000005f, 20.3999996f, 6.0999999f, 16.1000004f, (-1.10000002f), 8.39999962f, 17.2999992f, (-1.39999998f), 43.5999985f, 26.7999992f) != 0) {
        D_8038C158();
        return 7;
    }
    return 6;
}
