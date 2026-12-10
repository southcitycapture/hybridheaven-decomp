#include "common.h"

extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo14Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.56666565f, -22.8f, 54.6f, 1.70000005f, (-6.30000019f), 20.2999992f, (-34.5999985f), (-44.0999985f), 93.0999985f, 52.7999992f, (-47.7000008f), 82.5999985f, 62.4000015f, 27.5f, 6.69999981f) != 0) {
        D_8038C158();
        return 0x10;
    }
    return 0xF;
}
