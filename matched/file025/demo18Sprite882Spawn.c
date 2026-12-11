#include "context.h"
f32 demoRandFloat(void);
s32 demo18Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

extern f32 D_801DD2C8;

void demo18Sprite882Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 dx;
    f32 dz;
    f32 r;
    s32 i;
    s32 j;

    for (i = 0; i != 30; i++) {
        dx = demoRandFloat() - 0.5f;
        dz = demoRandFloat() - 0.5f;
        for (j = 0; j != 2; j++) {
            r = demoRandFloat();
            demo18Sprite882Create(arg3 * dx + arg0, arg1, arg3 * dz + arg2, 1.0f, 1.0f, 1.0f, 1.0f, 0.300000012f * r, 0x5A);
        }
    }

}
