#include "common.h"

extern void demo10Part0TexBlinkReset();
extern void demo10EmitterASetParams(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
extern void demo10EmitterASetOn(s32 arg0);

s32 demo10Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    demo10Part0TexBlinkReset();
    demo10EmitterASetParams(45.5f, 16.5f, -94.5f, 45.0f, 17.0f, -94.5f);
    demo10EmitterASetOn(0);
    return 3;
}
