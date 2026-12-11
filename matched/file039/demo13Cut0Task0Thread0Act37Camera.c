#include "context.h"

extern f32 D_801EB1B0;
extern f32 D_801EB1B4;
extern f32 D_801EB1B8;
extern f32 D_801EB1BC;
extern f32 D_801EB1C0;
extern f32 D_801EB1C4;
extern f32 D_801EB1C8;

s32 demo13Cut0Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    f32 a = (-64.8000031f);
    f32 b = 10.8000002f;
    f32 c = 63.7999992f;
    f32 d = 35.9000015f;

    if (D_8038C17C(0.0f, 0.199999809f, -47.1f, 1.6f,
                   56.5f, -52.5f, 3.0999999f, 57.5999985f,
                   a, b, c, a, b, c, d, d) != 0) {
        demoCamShakeStart(2, 1);
        return 0x26;
    }
    return 0x25;
}
