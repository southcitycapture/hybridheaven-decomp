#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 demoCamMoveStart();
s32 demo14Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    f32 temp = 59.0999985f;
    if (D_8038C17C(0.0f, 1.83333397f, -25.7f, 96.9f, 29.1000004f, (-36.4000015f), temp, 25.7999992f, (-32.5999985f), 69.0999985f, 34.0999985f, -41.5f, 22.2000008f, 36.5999985f, temp, temp) != 0) {
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}
