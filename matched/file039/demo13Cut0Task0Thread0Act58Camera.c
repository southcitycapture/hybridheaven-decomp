#include "context.h"

extern f32 D_801EB2A0;
extern f32 D_801EB2A4;
extern f32 D_801EB2A8;
extern f32 D_801EB2AC;
extern f32 D_801EB2B0;
extern f32 D_801EB2B4;
extern f32 D_801EB2B8;
extern f32 D_801EB2BC;
extern f32 D_801EB2C0;
extern f32 D_801EB2C4;

s32 demo13Cut0Task0Thread0Act58Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    a = 13.1999998f;
    b = 28.1000004f;
    if (D_8038C17C(0.0f, 2.0f, 13.4f, 18.1f, (-438.799988f), 14.6000004f,
                   17.7999992f, (-438.700012f), a, 16.6000004f, (-423.600006f), a,
                   16.2000008f, (-423.700012f), b, b) != 0) {
        D_8038C158();
        return 0x3B;
    }
    return 0x3A;
}
