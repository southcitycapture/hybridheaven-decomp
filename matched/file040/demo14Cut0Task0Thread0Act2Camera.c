#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.00000024f, -2.3f, 2.3f, 18.7999992f, (-1.60000002f), 5.9000001f, 13.3999996f, 8.69999981f, 18.2999992f, 0.400000006f, 8.80000019f, 18.2000008f, 0.300000012f, 25.5f, 20.0f) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
