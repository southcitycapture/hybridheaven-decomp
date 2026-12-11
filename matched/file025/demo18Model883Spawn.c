#include "common.h"
f32 demoRandFloat(void);

extern s32 demo18Model883Create(f32, f32, f32, f32, f32, f32, s32);

void demo18Model883Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;

    for (i = 0; i != 0x1E; i++) {
        a = (demoRandFloat() - 0.5f) * arg6;
        b = (demoRandFloat() - 0.5f) * arg6;
        c = demoRandFloat() * arg5;
        demo18Model883Create(arg0, arg1, arg2 + a, arg3 + b, arg4, c, arg7);
    }
}
