#include "common.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

#define M(o) (((f32 *)arg0)[(o) / 4])

void mathMtxFFromPosRotScale(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s16 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 t2;

    sx = mathSinTbl13(arg4);
    cx = mathCosTbl13(arg4);
    sy = mathSinTbl13(arg5);
    cy = mathCosTbl13(arg5);
    sz = mathSinTbl13(arg6);
    cz = mathCosTbl13(arg6);
    M(0x0) = cy * cz;
    M(0x4) = cy * sz;
    M(0x8) = -sy;
    M(0x10) = sx * sy * cz - cx * sz;
    M(0x14) = sx * sy * sz + cx * cz;
    t2 = cx * sy;
    M(0x18) = sx * cy;
    M(0x20) = t2 * cz + sx * sz;
    M(0x24) = t2 * sz - sx * cz;
    M(0x28) = cx * cy;
    M(0x30) = *(f32 *)&arg1;
    M(0x34) = *(f32 *)&arg2;
    M(0x38) = *(f32 *)&arg3;
    M(0xC) = M(0x1C) = M(0x2C) = 0.0f;
    M(0x3C) = 1.0f;
    if (arg7 != 1.0f) {
        M(0x0) *= arg7;
        M(0x4) *= arg7;
        M(0x8) *= arg7;
    }
    if (arg8 != 1.0f) {
        M(0x10) *= arg8;
        M(0x14) *= arg8;
        M(0x18) *= arg8;
    }
    if (arg9 != 1.0f) {
        M(0x20) *= arg9;
        M(0x24) *= arg9;
        M(0x28) *= arg9;
    }
}
