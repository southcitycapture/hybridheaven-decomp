#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 v = 61.4000015f;
    if (D_8038C17C(0, 3.29999995f, -4.1f, 5.2f, 19.8999996f, 9.5f,
                   7.30000019f, 17.7000008f, 1.60000002f, 13.3999996f,
                   (-0.200000003f), 4.4000001f, 14.6000004f, -0.5f, v, v) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}
