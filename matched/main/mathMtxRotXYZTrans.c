#include "context.h"

void mathMtxRotXYZTransF(void *, f32, f32, f32, s16, s16, s16);
extern void guMtxF2L(void *, s32);

void mathMtxRotXYZTrans(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4, s16 arg5, s16 arg6) {
    s32 sp28[16];

    mathMtxRotXYZTransF(sp28, arg1, arg2, arg3, arg4, arg5, arg6);
    guMtxF2L(sp28, arg0);
}
