#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    f32 v = 43.5999985f;
    if (D_8038C17C(0.0f, 4.00000048f, 5.4f, -1.4f, 24.7999992f, 11.8000002f, 1.29999995f, 21.8999996f, 3.70000005f, 14.6000004f, (-1.89999998f), 6.0999999f, 16.1000004f, (-1.10000002f), v, v) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}
