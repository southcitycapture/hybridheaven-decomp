#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 13.4f, 2.6f, 22.3999996f, 20.2000008f, 2.29999995f, 19.7000008f, 8.80000019f, 17.2999992f, (-0.899999976f), 8.69999981f, 17.5f, (-0.699999988f), 13.5f, 10.6000004f) != 0) {
        D_8038C158();
        return 6;
    }
    return 5;
}
