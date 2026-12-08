#include "common.h"

extern f32 D_80130670(u16);
extern f32 D_801753A0[];
extern f32 D_801753A4[];
extern f32 D_801763A0[];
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
#define func_80130874 func_80130874__decl
extern f32 func_80130874(s32, f32 *);
extern f64 D_8018D6C0;
extern s32 D_801309EC(f32, f32);
#define func_801303D8 func_801303D8__decl
extern u16 func_801303D8(f32, f32);
extern u16 D_80178BAC[];
extern u8 D_80176BA8[];
extern f32 func_80029280(f32);
extern f32 func_80032720(f32);
#define func_80130F74 func_80130F74__decl
extern s32 func_80130F74(f32 *);
#define func_80131074 func_80131074__decl
extern s32 func_80131074(f32 *, f32 *, f32 *);
extern void func_80131CC4(u16 *arg0, u16 *arg1, u16 *arg2);





s32 func_80130310(u32 arg0) {
    s32 var_v1;
    s32 var_v1_2;

    var_v1_2 = 0;
    if (arg0 < 0xD42U) {
loop_2:
        if (arg0 < D_80178BAC[var_v1_2]) {
            return (D_80176BA8[arg0] + (var_v1_2 << 8)) & 0xFFFF;
        }
        var_v1_2 = (var_v1_2 + 1) & 0xFF;
        if (var_v1_2 < 0x10) {
            goto loop_2;
        }
    }
    var_v1 = 0x1F;
loop_6:
    if (arg0 >= D_80178BAC[var_v1]) {
        return (D_80176BA8[arg0] + (var_v1 << 8) + 0x100) & 0xFFFF;
    }
    var_v1 = (var_v1 - 1) & 0xFF;
    if (var_v1 < 0x10) {
        return (D_80176BA8[arg0] + 0x1000) & 0xFFFF;
    }
    goto loop_6;
}

#undef func_801303D8
#define func_8002FC20 func_8002FC20__func_801303D8
#define func_80130310 func_80130310__func_801303D8
s32 func_80130310(u32 arg0);


f32 func_8002FC20(f32, f32);

#undef func_8002FC20
#undef func_80130310
#define func_80130310 func_80130310__func_801303D8_c39a3a2e
s32 func_80130310(u32 arg0);

u16 func_801303D8(f32 arg0, f32 arg1) {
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
        r = func_80130310(a);
    } else if (x < y) {
        if (y == 0.0f) {
            return 0;
        }
        a = (s32) ((x * 8192.0f) / y);
        if ((u32) a >= 0x2001U) {
            a = 0x2000;
        }
        r = 0x4000 - func_80130310(a);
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
#undef func_80130310
#define func_8002FC20 func_8002FC20__func_801303D8
#define func_80130310 func_80130310__func_801303D8
#undef func_8002FC20
#undef func_80130310
#define func_801303D8 func_801303D8__decl




f32 func_80130610(u16 arg0) {
    return func_80029280(arg0 / 32768.0f * 3.141592653589793);
}




f32 func_80130670(u16 arg0) {
    u32 temp_a0;

    temp_a0 = arg0;
    return func_80032720((f32) ((f64) ((f32) temp_a0 / 32768.0f) * (3.141592653589793)));
}



#define func_80130610 func_80130610__func_801306D0
#define func_80130670 func_80130670__func_801306D0
f32 func_80130610(u16 arg0);
f32 func_80130670(u16 arg0);


f32 func_801306D0(arg0, arg1) u16 arg0; f32 *arg1; { *arg1 = func_80130670(arg0); return func_80130610(arg0); }
#undef func_80130610
#undef func_80130670



#define func_801306D0 func_801306D0__func_80130708

/* private prototype: this call only matches with a u16 first parameter (the file's definition says s32) */
f32 func_801306D0(u16, f32 *);                      /* extern */

f32 func_80130708(u16 angle) {
    f32 sine;
    f32 cosine;

    sine = func_801306D0(angle, &cosine);
    if (cosine == 0.0f) {
        return 0.0f;
    }
    return sine / cosine;
}
#undef func_801306D0





f32 func_80130754(u16 arg0) {
    arg0 = (arg0 & 0x3FF) * 2;
    if (arg0 < 0x200) {
        return D_801763A0[arg0];
    }
    if (arg0 < 0x400) {
        return D_801763A0[0x400 - arg0];
    }
    if (arg0 < 0x600) {
        return -D_801763A0[arg0 - 0x400];
    }
    return -D_801763A0[0x800 - arg0];
}





f32 func_801307E4(u16 angle) {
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

#undef func_80130874


/* GGA: mathSinCos (D_801763A0 = GGA gMathSinTable: (sin, cos) pairs over a quarter turn) */


/* GGA: mathSinCos (D_801763A0 = GGA gMathSinTable: (sin, cos) pairs over a quarter turn) */
f32 func_80130874(u16 angle, f32 *c) {
    angle = (angle & 0x3FF) * 2;
    if (angle < 0x200) { angle++; *c = D_801763A0[angle]; angle--; return D_801763A0[angle]; }
    if (angle < 0x400) { angle = 0x401 - angle; *c = -D_801763A0[angle]; angle--; return D_801763A0[angle]; }
    if (angle < 0x600) { angle = angle - 0x3FF; *c = -D_801763A0[angle]; angle--; return -D_801763A0[angle]; }
    angle = 0x801 - angle;
    *c = D_801763A0[angle];
    angle--;
    return -D_801763A0[angle];
}
#define func_80130874 func_80130874__decl



#undef func_80130874
#define func_80130874 func_80130874__func_8013099C

f32 func_80130874(u16 angle, f32 *c);

f32 func_8013099C(u16 arg0) {
    f32 sin;
    f32 cos;

    arg0 &= 0x3FF;
    sin = func_80130874(arg0, &cos);
    if (cos == 0.0f) {
        return 0.0f;
    }
    return sin / cos;
}
#undef func_80130874
#define func_80130874 func_80130874__decl

#undef func_801303D8
#define func_801303D8 func_801303D8__func_801309EC
extern u16 func_801303D8(f32 arg0, f32 arg1);

u16 func_801309EC(f32 arg0, f32 arg1) {
    return ((func_801303D8(arg0, arg1) + 0x20) >> 6) & 0x3FF;
}
#undef func_801303D8
#define func_801303D8 func_801303D8__decl




f32 func_80130A18(f32 arg0) {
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
/* hh-placed-function func_801303D8 */
/* hh-placed-function func_80130610 */
/* hh-placed-function func_80130670 */
