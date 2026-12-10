#include "common.h"
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801E70AC;
extern f32 D_801E70B0;
extern f32 D_801E70B4;
extern f32 D_801E70B8;
extern f32 D_801E70BC;
extern f32 D_801E70C0;
extern f32 D_801E70C4;

s32 demo12Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 c = -40.0f;
    f32 b = 38.5999985f;
    f32 a = 12.1000004f;
    if (D_8038C17C(0.0f, 4.0f, -34.7f, 26.9f, 28.7999992f, (-34.4000015f), 3.70000005f, 25.0f, c, a, b, c, a, b, 64.4000015f, 48.0999985f) != 0) {
        return 0xB;
    }
    return 0xA;
}
