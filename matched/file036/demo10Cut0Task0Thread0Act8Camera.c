#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo10Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 v = 37.7000008f;
    if (D_8038C17C(0.0f, 4.0f, 50.9f, -0.9f, 20.1000004f, 40.2999992f, (-1.70000005f), 20.2000008f, 45.0999985f, 18.8999996f, 46.0f, 41.9000015f, 17.7999992f, 46.9000015f, v, v) != 0) {
        D_8038C158();
        return 9;
    }
    return 8;
}
