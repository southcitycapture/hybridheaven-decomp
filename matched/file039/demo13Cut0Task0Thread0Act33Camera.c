#include "common.h"
extern void D_8038C158(void);

extern f32 D_801EB124;
extern f32 D_801EB128;
extern f32 D_801EB12C;
extern f32 D_801EB130;
extern f32 D_801EB134;
extern f32 D_801EB138;
extern f32 D_801EB13C;
extern f32 D_801EB140;
extern s32 B_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo13Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 a = (-64.3000031f);
    f32 b = 36.2000008f;
    f32 c = (-40.5999985f);
    f32 d = 36.7000008f;

    if (B_8038C17C(0.0f, 2.0f, a, 17.5f, b, a, 17.0f, b, c, 2.79999995f, d, c, 2.4000001f, d, 15.6999998f, 15.6999998f) != 0) {
        D_8038C158();
        return 0x22;
    }
    return 0x21;
}
