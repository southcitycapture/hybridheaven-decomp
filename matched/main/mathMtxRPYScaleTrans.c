#include "context.h"

extern void mathMtxRotRPYF(void *, s16, s16, s16);
extern void mathMtxScaleRowsF(void *, void *, s32, s32, f32);
extern void guMtxF2L(void *, s32);

struct mathMtxRPYScaleTrans_Struct {
    u8 pad[0x30];
    f32 f30;
    f32 f34;
    f32 f38;
    u8 tail[4];
};

void mathMtxRPYScaleTrans(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    struct mathMtxRPYScaleTrans_Struct sp20;

    mathMtxRotRPYF(&sp20, arg1, arg2, arg3);
    mathMtxScaleRowsF(&sp20, &sp20, arg4, arg5, arg6);
    sp20.f30 = arg7;
    sp20.f34 = arg8;
    sp20.f38 = arg9;
    guMtxF2L(&sp20, arg0);
}
