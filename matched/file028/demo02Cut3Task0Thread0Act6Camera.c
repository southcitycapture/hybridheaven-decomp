#include "context.h"

extern f32 D_80208AE4;
extern f32 D_80208AE8;
extern f32 D_80208AEC;
extern f32 D_80208AF0;
extern f32 D_80208AF4;
extern f32 D_80208AF8;
extern f32 D_80208AFC;
extern f32 D_80208B00;
extern f32 D_80208B04;

s32 demo02Cut3Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    f32 x = 199.800003f;
    f32 y = 0.200000003f;
    f32 z = 2.79999995f;

    if (func_8038BEF8(0.0f, 4.0f, 176.4f, 2.1f, 16.0f,
        186.5f, 35.2999992f, (-6.5999999f),
        x, y, z, x, y, z) != 0) {
        demoCamSetEye((-175.300003f), 16.2000008f, -6.6f);
        D_8038BD88((-160.5f), 12.5f, -6.0f);
        return 8;
    }
    return 6;
}
