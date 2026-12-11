#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 demoCamMoveStart();
s32 demo14Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, -28.4f, 49.7f, 23.6000004f, (-20.2000008f), 107.599998f, 25.2000008f, (-35.7999992f), 26.0f, 37.7999992f, (-48.2000008f), 35.5999985f, 39.4000015f, 50.0f, 35.5f) != 0) {
        demoCamMoveStart();
        return 0x15;
    }
    return 0x14;
}
