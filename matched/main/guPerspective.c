#include "context.h"

extern void guPerspectiveF(void *out, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
extern void guMtxF2L(void *out, s32 arg0);

void guPerspective(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    u8 sp28[0x40];

    guPerspectiveF(sp28, arg1, arg2, arg3, arg4, arg5, arg6);
    guMtxF2L(sp28, arg0);
}
