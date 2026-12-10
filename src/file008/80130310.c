#include "common.h"

extern f32 D_80130670(u16);
extern f32 D_801753A0[];
extern f32 D_801753A4[];
extern f32 gMathSinTable[];
extern f32 D_801763A4[];
extern f32 D_801773A0[];
extern f32 D_801773A4[];
extern f32 D_801783A0[];
extern f32 D_801783A4[];
extern f32 func_80014798(f32, f32);
extern f32 func_8001EAD0(s16);                             /* extern */
extern f32 func_8001EB64(s16);                             /* extern */
extern f32 func_8002FC20(f32);
extern f32 func_801306D0(s32, f32 *);                      /* extern */
#define mathSinCos mathSinCos__decl
extern f32 mathSinCos(s32, f32 *);
extern f64 D_8018D6C0;
extern s32 D_801309EC(f32, f32);
#define mathAtan2U16 mathAtan2U16__decl
extern u16 mathAtan2U16(f32, f32);
extern u16 gMathAtanSteps[];
extern u8 gMathAtanTable[];
extern f32 func_80029280(f32);
extern f32 func_80032720(f32);
#define mathVecNormalize mathVecNormalize__decl
extern s32 mathVecNormalize(f32 *);
#define mathVecToDirFrame mathVecToDirFrame__decl
extern s32 mathVecToDirFrame(f32 *, f32 *, f32 *);
extern void mathRotAltEuler(u16 *arg0, u16 *arg1, u16 *arg2);





s32 mathAtanRatio(u32 arg0) {
    s32 var_v1;
    s32 var_v1_2;

    var_v1_2 = 0;
    if (arg0 < 0xD42U) {
loop_2:
        if (arg0 < gMathAtanSteps[var_v1_2]) {
            return (gMathAtanTable[arg0] + (var_v1_2 << 8)) & 0xFFFF;
        }
        var_v1_2 = (var_v1_2 + 1) & 0xFF;
        if (var_v1_2 < 0x10) {
            goto loop_2;
        }
    }
    var_v1 = 0x1F;
loop_6:
    if (arg0 >= gMathAtanSteps[var_v1]) {
        return (gMathAtanTable[arg0] + (var_v1 << 8) + 0x100) & 0xFFFF;
    }
    var_v1 = (var_v1 - 1) & 0xFF;
    if (var_v1 < 0x10) {
        return (gMathAtanTable[arg0] + 0x1000) & 0xFFFF;
    }
    goto loop_6;
}

#undef mathAtan2U16
#define func_8002FC20 func_8002FC20__mathAtan2U16
#define mathAtanRatio mathAtanRatio__mathAtan2U16
s32 mathAtanRatio(u32 arg0);


f32 func_8002FC20(f32, f32);

#undef func_8002FC20
#undef mathAtanRatio
#define mathAtanRatio mathAtanRatio__mathAtan2U16_c39a3a2e
s32 mathAtanRatio(u32 arg0);

u16 mathAtan2U16(f32 arg0, f32 arg1) {
    f32 len;
    f32 x;
    f32 y;
    f32 alen;
    u16 r;
    s32 a;

    x = arg1 < 0.0f ? -arg1 : arg1; y = arg0 < 0.0f ? -arg0 : arg0;
    len = func_8002FC20(x * x + y * y);
    alen = len < 0.0f ? -len : len;
    if (!((f64) alen < (1e-06))) {
        x /= len;
        y /= len;
    }
    if (y < x) {
        if (x == 0.0f) {
            return 0;
        }
        a = (s32) ((y * 8192.0f) / x);
        if ((u32) a >= 0x2001U) {
            a = 0x2000;
        }
        r = mathAtanRatio(a);
    } else if (x < y) {
        if (y == 0.0f) {
            return 0;
        }
        a = (s32) ((x * 8192.0f) / y);
        if ((u32) a >= 0x2001U) {
            a = 0x2000;
        }
        r = 0x4000 - mathAtanRatio(a);
    } else if (x == y) {
        r = 0x2000;
    }
    if (arg1 < 0.0f && arg0 >= 0.0f) {
        r = 0x8000 - r;
    } else if (arg1 < 0.0f && arg0 < 0.0f) {
        r = r + 0x8000;
    } else if (arg1 >= 0.0f && arg0 < 0.0f) {
        r = 0x10000 - r;
    }
    return r;
}
#undef mathAtanRatio
#define func_8002FC20 func_8002FC20__mathAtan2U16
#define mathAtanRatio mathAtanRatio__mathAtan2U16
#undef func_8002FC20
#undef mathAtanRatio
#define mathAtan2U16 mathAtan2U16__decl




f32 mathSinU16(u16 arg0) {
    return func_80029280(arg0 / 32768.0f * 3.141592653589793);
}




f32 mathCosU16(u16 arg0) {
    u32 temp_a0;

    temp_a0 = arg0;
    return func_80032720((f32) ((f64) ((f32) temp_a0 / 32768.0f) * (3.141592653589793)));
}



#define mathSinU16 mathSinU16__func_801306D0
#define mathCosU16 mathCosU16__func_801306D0
f32 mathSinU16(u16 arg0);
f32 mathCosU16(u16 arg0);


f32 func_801306D0(arg0, arg1) u16 arg0; f32 *arg1; { *arg1 = mathCosU16(arg0); return mathSinU16(arg0); }
#undef mathSinU16
#undef mathCosU16



#define func_801306D0 func_801306D0__mathTanU16

/* private prototype: this call only matches with a u16 first parameter (the file's definition says s32) */
f32 func_801306D0(u16, f32 *);                      /* extern */

f32 mathTanU16(u16 angle) {
    f32 sine;
    f32 cosine;

    sine = func_801306D0(angle, &cosine);
    if (cosine == 0.0f) {
        return 0.0f;
    }
    return sine / cosine;
}
#undef func_801306D0





f32 mathSinTbl(u16 arg0) {
    arg0 = (arg0 & 0x3FF) * 2;
    if (arg0 < 0x200) {
        return gMathSinTable[arg0];
    }
    if (arg0 < 0x400) {
        return gMathSinTable[0x400 - arg0];
    }
    if (arg0 < 0x600) {
        return -gMathSinTable[arg0 - 0x400];
    }
    return -gMathSinTable[0x800 - arg0];
}





f32 mathCosTbl(u16 angle) {
    angle = (angle & 0x3FF) * 2;
    if (angle < 0x200) {
        return D_801763A4[angle];
    }
    if (angle < 0x400) {
        return -D_801763A4[0x400 - angle];
    }
    if (angle < 0x600) {
        return -D_801763A4[angle - 0x400];
    }
    return D_801763A4[0x800 - angle];
}

#undef mathSinCos


/* GGA: mathSinCos (gMathSinTable = GGA gMathSinTable: (sin, cos) pairs over a quarter turn) */


/* GGA: mathSinCos (gMathSinTable = GGA gMathSinTable: (sin, cos) pairs over a quarter turn) */
f32 mathSinCos(u16 angle, f32 *c) {
    angle = (angle & 0x3FF) * 2;
    if (angle < 0x200) { angle++; *c = gMathSinTable[angle]; angle--; return gMathSinTable[angle]; }
    if (angle < 0x400) { angle = 0x401 - angle; *c = -gMathSinTable[angle]; angle--; return gMathSinTable[angle]; }
    if (angle < 0x600) { angle = angle - 0x3FF; *c = -gMathSinTable[angle]; angle--; return -gMathSinTable[angle]; }
    angle = 0x801 - angle;
    *c = gMathSinTable[angle];
    angle--;
    return -gMathSinTable[angle];
}
#define mathSinCos mathSinCos__decl



#undef mathSinCos
#define mathSinCos mathSinCos__mathTanTbl

f32 mathSinCos(u16 angle, f32 *c);

f32 mathTanTbl(u16 arg0) {
    f32 sin;
    f32 cos;

    arg0 &= 0x3FF;
    sin = mathSinCos(arg0, &cos);
    if (cos == 0.0f) {
        return 0.0f;
    }
    return sin / cos;
}
#undef mathSinCos
#define mathSinCos mathSinCos__decl

#undef mathAtan2U16
#define mathAtan2U16 mathAtan2U16__mathAtan2Tbl
extern u16 mathAtan2U16(f32 arg0, f32 arg1);

u16 mathAtan2Tbl(f32 arg0, f32 arg1) {
    return ((mathAtan2U16(arg0, arg1) + 0x20) >> 6) & 0x3FF;
}
#undef mathAtan2U16
#define mathAtan2U16 mathAtan2U16__decl




f32 mathAsin(f32 arg0) {
    f64 temp_fv1;

    temp_fv1 = (f64) func_8002FC20(1.0f - (arg0 * arg0));
    if (temp_fv1 != 0.0) {
        return func_80014798(arg0, (f32) temp_fv1);
    }
    if (arg0 > 0.0f) {
        return 1.5707964f;
    }
    return 0.0f;
}








/* hh-layout-unit file008/80130310 */
/* hh-placed-function mathAtan2U16 */
/* hh-placed-function mathSinU16 */
/* hh-placed-function mathCosU16 */
