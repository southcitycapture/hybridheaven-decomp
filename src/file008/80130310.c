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
extern f32 D_8018D698;
extern f32 func_80014798(f32, f32);
extern f32 func_8001EAD0(s16);                             /* extern */
extern f32 func_8001EB64(s16);                             /* extern */
extern f32 func_8002FC20(f32);
extern f32 func_801306D0(s32, f32 *);                      /* extern */
#define func_80130874 func_80130874__decl
extern f32 func_80130874(s32, f32 *);
extern f64 D_8018D688;
extern f64 D_8018D690;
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
#define D_8018D680 D_8018D680__func_801303D8
#define func_8002FC20 func_8002FC20__func_801303D8
#define func_80130310 func_80130310__func_801303D8
s32 func_80130310(u32 arg0);


extern f64 D_8018D680;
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
#undef D_8018D680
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
        return D_8018D698;
    }
    return 0.0f;
}



void func_80130AA0(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 sa, ca, sb, cb, sc, cc;
    s32 angle;
    f32 sasb;
    f32 ox, oy, oz;

    angle = arg0;
    sa = func_8001EAD0(angle);
    ca = func_8001EB64(angle);
    angle = arg1;
    sb = func_8001EAD0(angle);
    cb = func_8001EB64(angle);
    angle = arg2;
    sc = func_8001EAD0(angle);
    cc = func_8001EB64(angle);
    sasb = sa * sb;
    ox = cb * cc * *arg3 + (sasb * cc - ca * sc) * *arg4 + (ca * sb * cc + sa * sc) * *arg5;
    oy = cb * sc * *arg3 + (sasb * sc + ca * cc) * *arg4 + (ca * sb * sc - sa * cc) * *arg5;
    oz = -sb * *arg3 + sa * cb * *arg4 + ca * cb * *arg5;
    *arg3 = ox;
    *arg4 = oy;
    *arg5 = oz;
}





void func_80130C40(s16 arg0, f32 *arg1, f32 *arg2) {
    f32 sp1C;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    sp1C = func_8001EAD0(arg0);
    temp_fv0 = func_8001EB64(arg0);
    temp_fv1 = *arg1;
    temp_fa0 = *arg2;
    *arg1 = (temp_fv1 * temp_fv0) + (temp_fa0 * -sp1C);
    *arg2 = (temp_fv1 * sp1C) + (temp_fa0 * temp_fv0);
}



typedef struct func_80130CBC_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} func_80130CBC_Struct;

#undef func_80130F74
#undef func_80131074
#define func_80130CBC_Struct func_80130CBC_Struct__func_80130CBC
#define func_80130F74 func_80130F74__func_80130CBC
#define func_80131074 func_80131074__func_80130CBC
extern s32 func_80130F74(f32 *);
extern s32 func_80131074(f32 *, f32 *, f32 *);

typedef struct func_80130CBC_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} func_80130CBC_Struct;

f32 func_80130CBC(func_80130CBC_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    f32 sp44[3];
    f32 sp38[3];
    f32 sp2C[3];
    f32 r;
    f32 sp24;

    sp44[0] = arg0->f30 - arg0->f3C;
    sp44[1] = arg0->f34 - arg0->f40;
    sp44[2] = arg0->f38 - arg0->f44;
    sp38[0] = arg1 - arg0->f30;
    sp38[1] = arg2 - arg0->f34;
    sp38[2] = arg3 - arg0->f38;
    func_80130F74(sp44);
    func_80131074(sp38, sp2C, sp44);
    sp24 = func_8001EB64((s16) (s32) (((arg0->f1C / 2) * 8192.0f) / 360.0f));
    r = (-sp2C[2] * func_8001EAD0((s16) (s32) (((arg0->f1C / 2) * 8192.0f) / 360.0f))) / sp24;
    if (r < 0.0f) {
        return r;
    }
    *arg4 = sp2C[0] / r;
    *arg5 = sp2C[1] / r;
    return r;
}
#undef func_80130CBC_Struct
#undef func_80130F74
#undef func_80131074
#define func_80130F74 func_80130F74__decl
#define func_80131074 func_80131074__decl

#define func_80001060 func_80001060__func_80130E34
#define func_80130CBC func_80130CBC__func_80130E34
#define func_80130CBC_Struct func_80130CBC_Struct__func_80130E34
typedef struct func_80130CBC_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} func_80130CBC_Struct;
f32 func_80130CBC(func_80130CBC_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5);


typedef struct func_80130E34_Struct {
    u8 pad0[8];
    s16 scale[2];
    u8 padC[4];
    s16 offset[2];
} func_80130E34_Struct;

typedef struct func_80130E34_StructY {
    u8 pad0[0xA];
    s16 scale[1];
    u8 padC[6];
    s16 offset[1];
} func_80130E34_StructY;
extern s32 func_80001060(void);

#undef func_80001060
#undef func_80130CBC
#undef func_80130CBC_Struct
#define func_80001060 func_80001060__func_80130E34_783573d0
#define func_80130CBC func_80130CBC__func_80130E34_783573d0
#define func_80130CBC_Struct func_80130CBC_Struct__func_80130E34_783573d0
#define func_80130E34_Struct func_80130E34_Struct__func_80130E34_783573d0
#define func_80130E34_StructY func_80130E34_StructY__func_80130E34_783573d0
typedef struct func_80130CBC_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} func_80130CBC_Struct;
f32 func_80130CBC(func_80130CBC_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5);


typedef struct func_80130E34_Struct {
    u8 pad0[8];
    s16 scale[2];
    u8 padC[4];
    s16 offset[2];
} func_80130E34_Struct;

typedef struct func_80130E34_StructY {
    u8 pad0[0xA];
    s16 scale[1];
    u8 padC[6];
    s16 offset[1];
} func_80130E34_StructY;
extern s32 func_80001060(void);

f32 func_80130E34(func_80130E34_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    s32 displayMode;
    f32 result;

    result = func_80130CBC((func_80130CBC_Struct *)arg0, arg1, arg2, arg3, arg4, arg5);
    if (result < 0.0f) {
        return result;
    }
    *arg4 = (f32)(((*arg4 * (f32)arg0->scale[0] * 0.75f) + arg0->offset[0]) * 0.25);
    *arg5 = (f32)(((-*arg5 * (f32)((func_80130E34_StructY *)arg0)->scale[0]) + ((func_80130E34_StructY *)arg0)->offset[0]) * 0.25);
    displayMode = func_80001060();
    if (displayMode != 0) {
        *arg4 = (f32)((f64)*arg4 * 0.5);
        *arg5 = (f32)((f64)*arg5 * 0.5);
    }
    return result;
}
#undef func_80001060
#undef func_80130CBC
#undef func_80130CBC_Struct
#undef func_80130E34_Struct
#undef func_80130E34_StructY
#define func_80001060 func_80001060__func_80130E34
#define func_80130CBC func_80130CBC__func_80130E34
#define func_80130CBC_Struct func_80130CBC_Struct__func_80130E34
#undef func_80001060
#undef func_80130CBC
#undef func_80130CBC_Struct

#undef func_80130F74


#define DPRINT(args) ((void)(args))

s32 func_80130F74(f32 *a) {
    f32 d;
    d = a[0] * a[0] + a[1] * a[1] + a[2] * a[2];
    if (d != 0.0f && d != 1.0f) {
        if (d < 0.0) {
            func_8002FC20(d);
        }
        if (-d > 0.0) {
            DPRINT((d));
        }
        d = 1.0f / func_8002FC20(d);
        a[0] = a[0] * d;
        a[1] = a[1] * d;
        a[2] = a[2] * d;
    }
    if (d == 0.0f) {
        return 0;
    }
    return 1;
}
#undef DPRINT
#define func_80130F74 func_80130F74__decl

#undef func_80131074
#define D_8018D6B0 D_8018D6B0__func_80131074
extern f64 D_8018D6B0;


s32 func_80131074(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 temp[3];
    f32 len;

    len = func_8002FC20((arg2[0] * arg2[0]) + (arg2[2] * arg2[2]));
    if ((len < 0.0f ? -len : len) < 1e-06) {
        arg1[0] = arg0[0];
        if (arg2[1] > 0.0f) {
            arg1[1] = -arg0[2];
            arg1[2] = arg0[1];
        } else {
            arg1[1] = arg0[2];
            arg1[2] = -arg0[1];
        }
        return 0;
    }
    temp[0] = ((arg0[0] * arg2[2]) - (arg0[2] * arg2[0])) / len;
    temp[1] = ((-((arg0[0] * arg2[0]) + (arg0[2] * arg2[2])) * arg2[1]) / len) + (arg0[1] * len);
    temp[2] = arg0[0] * arg2[0] + arg0[1] * arg2[1] + arg0[2] * arg2[2];
    arg1[0] = temp[0];
    arg1[1] = temp[1];
    arg1[2] = temp[2];
    return 1;
}
#undef D_8018D6B0
#define func_80131074 func_80131074__decl

#undef func_80130874
#define D_8018D6B8 D_8018D6B8__func_801311F8
#define func_80130874 func_80130874__func_801311F8
#define func_801315A8 func_801315A8__func_801311F8
#define func_8013173C func_8013173C__func_801311F8
#define func_801318D8 func_801318D8__func_801311F8
#define func_80131B24 func_80131B24__func_801311F8
f32 func_80130874(s32, f32 *);
extern void func_801315A8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8013173C(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801318D8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void func_80131B24(void *, void *, void *, u16, s32, s32);
extern f64 D_8018D6B8;

typedef struct { u16 a, b, c; } func_801311F8_StructA;
typedef struct { f32 x, y, z; } func_801311F8_StructB;

#undef func_80130874
#undef func_801315A8
#undef func_8013173C
#undef func_801318D8
#undef func_80131B24
#define func_80130874 func_80130874__func_801311F8_b522ece5
#define func_801311F8_StructA func_801311F8_StructA__func_801311F8_b522ece5
#define func_801311F8_StructB func_801311F8_StructB__func_801311F8_b522ece5
#define func_801315A8 func_801315A8__func_801311F8_b522ece5
#define func_8013173C func_8013173C__func_801311F8_b522ece5
#define func_801318D8 func_801318D8__func_801311F8_b522ece5
#define func_80131B24 func_80131B24__func_801311F8_b522ece5
f32 func_80130874(s32, f32 *);
extern void func_801315A8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8013173C(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801318D8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void func_80131B24(void *, void *, void *, u16, s32, s32);
typedef struct { u16 a, b, c; } func_801311F8_StructA;
typedef struct { f32 x, y, z; } func_801311F8_StructB;

#undef func_80130874
#undef func_801311F8_StructA
#undef func_801311F8_StructB
#undef func_801315A8
#undef func_8013173C
#undef func_801318D8
#undef func_80131B24
#define func_80130874 func_80130874__func_801311F8_e94833be
#define func_801311F8_StructA func_801311F8_StructA__func_801311F8_e94833be
#define func_801311F8_StructB func_801311F8_StructB__func_801311F8_e94833be
#define func_801315A8 func_801315A8__func_801311F8_e94833be
#define func_8013173C func_8013173C__func_801311F8_e94833be
#define func_801318D8 func_801318D8__func_801311F8_e94833be
#define func_80131B24 func_80131B24__func_801311F8_e94833be
f32 func_80130874(s32, f32 *);
extern void func_801315A8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8013173C(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801318D8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void func_80131B24(void *, void *, void *, u16, s32, s32);
typedef struct { u16 a, b, c, w; } func_801311F8_StructA;
typedef struct { f32 x, y, z; } func_801311F8_StructB;

void func_801311F8(func_801311F8_StructA *arg0, func_801311F8_StructB *arg1, u16 arg2, u16 arg3, u16 arg4) {
    f32 fs2;
    f32 spC0, spBC, spB8;
    f32 fs1;
    f32 spB0, spAC, spA8, spA4;
    f32 fs0, fv1, ft5;
    f32 sp94;
    f32 t0, horizSq, lenSq, lenUp, lenDown, len;
    func_801311F8_StructA old;

    horizSq = (arg1->y * arg1->y) + (arg1->x * arg1->x);
    fs2 = func_8002FC20(horizSq);
    if (arg1->y >= 0.0f) {
        spC0 = 1.0f;
    } else {
        spC0 = -1.0f;
    }
    old.a = arg0->a;
    old.b = arg0->b;
    old.c = arg0->c;
    arg0->a = 0x200;
    spBC = func_80130874(arg2, &spB8);
    fs1 = func_80130874(arg3, &spB0);
    spAC = func_80130874(arg4, &spA8);
    if (fs2 < 0.0f) {
        fv1 = -fs2;
    } else {
        fv1 = fs2;
    }
    if ((f64) fv1 < (1e-06)) {
        if (arg1->z > 0.0f) {
            spA4 = spB0 * spAC;
            fs0 = spB0 * spA8;
            lenUp = func_8002FC20((fs1 * fs1) + (fs0 * fs0));
            func_801315A8(arg0, spA4, lenUp, fs1, fs0, spBC, spB8, fs1, spB0, spAC, spA8);
            func_80131B24(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
            return;
        }
        spA4 = -spB0 * spAC;
        fs2 = -fs1;
        fs0 = spB0 * spA8;
        lenDown = func_8002FC20((fs2 * fs2) + (fs0 * fs0));
        func_8013173C(arg0, spA4, lenDown, fs2, fs0, spBC, spB8, fs1, spB0, spAC, spA8);
        func_80131B24(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
        return;
    }
    fv1 = spB0 * spAC;
    t0 = arg1->z;
    ft5 = fs1 * t0;
    spA4 = -((t0 * fv1) - (fs1 * fs2 * spC0));
    fs0 = (arg1->x * fv1) + ((((spB0 * spA8 * arg1->y) + (ft5 * arg1->x)) / fs2) * spC0);
    sp94 = (arg1->y * fv1) + ((((-spB0 * spA8 * arg1->x) + (ft5 * arg1->y)) / fs2) * spC0);
    lenSq = (sp94 * sp94) + (fs0 * fs0);
    len = func_8002FC20(lenSq);
    func_801318D8(arg0, spA4, len, sp94, fs0, spBC, spB8, fs1, spB0, spAC, spA8, arg1, fs2, spC0);
    func_80131B24(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
}
#undef func_80130874
#undef func_801311F8_StructA
#undef func_801311F8_StructB
#undef func_801315A8
#undef func_8013173C
#undef func_801318D8
#undef func_80131B24
#define func_80130874 func_80130874__func_801311F8_b522ece5
#define func_801311F8_StructA func_801311F8_StructA__func_801311F8_b522ece5
#define func_801311F8_StructB func_801311F8_StructB__func_801311F8_b522ece5
#define func_801315A8 func_801315A8__func_801311F8_b522ece5
#define func_8013173C func_8013173C__func_801311F8_b522ece5
#define func_801318D8 func_801318D8__func_801311F8_b522ece5
#define func_80131B24 func_80131B24__func_801311F8_b522ece5
#undef func_80130874
#undef func_801311F8_StructA
#undef func_801311F8_StructB
#undef func_801315A8
#undef func_8013173C
#undef func_801318D8
#undef func_80131B24
#define func_80130874 func_80130874__func_801311F8
#define func_801315A8 func_801315A8__func_801311F8
#define func_8013173C func_8013173C__func_801311F8
#define func_801318D8 func_801318D8__func_801311F8
#define func_80131B24 func_80131B24__func_801311F8
#undef D_8018D6B8
#undef func_80130874
#undef func_801315A8
#undef func_8013173C
#undef func_801318D8
#undef func_80131B24
#define func_80130874 func_80130874__decl


typedef struct func_801315A8_Struct {
    u16 f0;
    u16 f2;
    u16 f4;
} func_801315A8_Struct;

#define func_801315A8_Struct func_801315A8_Struct__func_801315A8


typedef struct func_801315A8_Struct {
    u16 f0;
    u16 f2;
    u16 f4;
} func_801315A8_Struct;

void func_801315A8(func_801315A8_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    f32 v;

    arg0->f2 = D_801309EC(arg1, arg2);
    if (arg2 < 0.0f) {
        v = -arg2;
    } else {
        v = arg2;
    }
    if (v < 1e-6) {
        if ((arg2 > 0.0f) || ((arg2 == 0.0f) && (arg0->f0 & 0x200))) {
            arg0->f0 = 0;
            arg0->f4 = D_801309EC((arg5 * arg7 * arg10) - (arg6 * arg9), -arg5 * arg8);
        } else {
            arg0->f0 = 0x200;
            arg0->f4 = D_801309EC(-((arg5 * arg7 * arg10) - (arg6 * arg9)), -(-arg5 * arg8));
        }
    } else {
        arg0->f0 = D_801309EC(((arg5 * arg7 * arg9) + (arg6 * arg10)) / arg2, ((arg6 * arg7 * arg9) - (arg5 * arg10)) / arg2);
        arg0->f4 = D_801309EC(arg3 / arg2, arg4 / arg2);
    }
}
#undef func_801315A8_Struct

#define D_8018D6C8 D_8018D6C8__func_8013173C


typedef struct func_8013173C_Struct { u16 unk0; u16 unk2; u16 unk4; } func_8013173C_Struct;
extern f64 D_8018D6C8;
#define F2 D_801309EC

#define arg0 ((func_8013173C_Struct *)arg0_)
#undef F2
#undef arg0
#define func_8013173C_Struct func_8013173C_Struct__func_8013173C_c0e8cf92


typedef struct func_8013173C_Struct { u16 unk0; u16 unk2; u16 unk4; } func_8013173C_Struct;
#define F2 D_801309EC

#define arg0 ((func_8013173C_Struct *)arg0_)
void func_8013173C(void *arg0_, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    f32 var_fv0;
    f32 x, y;

    arg0->unk2 = F2(arg1, arg2);
    if (arg2 < 0.0f) {
        var_fv0 = -arg2;
    } else {
        var_fv0 = arg2;
    }
    if ((f64) var_fv0 < (1e-06)) {
        if ((arg2 > 0.0f) || ((arg2 == 0.0f) && (arg0->unk0 & 0x200))) {
            arg0->unk0 = 0;
            y = arg5 * arg8;
            x = (arg5 * arg7 * arg10) - (arg6 * arg9);
            arg0->unk4 = F2(x, y);
        } else {
            arg0->unk0 = 0x200;
            x = (arg5 * arg7 * arg10) - (arg6 * arg9);
            y = arg5 * arg8;
            arg0->unk4 = F2(-x, -y);
        }
    } else {
        arg0->unk0 = F2(((-arg5 * arg7 * arg9) - (arg6 * arg10)) / arg2, ((-arg6 * arg7 * arg9) + (arg5 * arg10)) / arg2);
        arg0->unk4 = F2(arg3 / arg2, arg4 / arg2);
    }
}
#undef F2
#undef arg0
#undef func_8013173C_Struct
#define F2 D_801309EC
#define arg0 ((func_8013173C_Struct *)arg0_)
#undef F2
#undef arg0
#undef D_8018D6C8

#define D_8018D6D0 D_8018D6D0__func_801318D8


typedef struct func_801318D8_Struct { u16 f0; u16 f2; u16 f4; } func_801318D8_Struct;
typedef struct func_801318D8_Vec { f32 x, y, z; } func_801318D8_Vec;

extern f64 D_8018D6D0;
#define S ((func_801318D8_Struct *)arg0)
#define V ((func_801318D8_Vec *)arg11)

#undef D_8018D6D0
#undef S
#undef V
#define func_801318D8_Struct func_801318D8_Struct__func_801318D8_2c4d5ded
#define func_801318D8_Vec func_801318D8_Vec__func_801318D8_2c4d5ded


typedef struct func_801318D8_Struct { u16 f0; u16 f2; u16 f4; } func_801318D8_Struct;
typedef struct func_801318D8_Vec { f32 x, y, z; } func_801318D8_Vec;

#define S ((func_801318D8_Struct *)arg0)
#define V ((func_801318D8_Vec *)arg11)

#undef S
#undef V
#undef func_801318D8_Struct
#define func_801318D8_Struct func_801318D8_Struct__func_801318D8_ff2139ff


typedef struct func_801318D8_Struct { u16 f0; u16 f2; u16 f4; } func_801318D8_Struct;
typedef struct func_801318D8_StructVec { f32 x, y, z; } func_801318D8_StructVec;

#define S ((func_801318D8_Struct *)arg0)
#define V ((func_801318D8_StructVec *)arg11)

void func_801318D8(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, void *arg11, f32 arg12, f32 arg13) {
    f32 sp3C;
    f32 sp38;
    f32 fa1;
    f32 ft4;
    f32 p;

    S->f2 = D_801309EC(arg1, arg2);
    if (arg2 < 0.0f) {
        p = -arg2;
    } else {
        p = arg2;
    }
    if ((f64) p < 1e-06) {
        fa1 = (arg5 * arg7 * arg9) + (arg6 * arg10);
        ft4 = (arg5 * arg7 * arg10) - (arg6 * arg9);
        sp3C = (V->x * fa1) + ((((ft4 * V->y) - (arg5 * arg8 * V->z * V->x)) / arg12) * arg13);
        sp38 = (V->y * fa1) + ((((-ft4 * V->x) - (arg5 * arg8 * V->z * V->y)) / arg12) * arg13);
        if ((arg2 > 0.0f) || ((arg2 == 0.0f) && (S->f0 & 0x200))) {
            S->f0 = 0;
            S->f4 = D_801309EC(sp3C, sp38);
        } else {
            S->f0 = 0x200;
            S->f4 = D_801309EC(-sp3C, -sp38);
        }
    } else {
        fa1 = (V->z * ((arg5 * arg7 * arg9) + (arg6 * arg10))) + (arg5 * arg8 * arg12 * arg13);
        ft4 = (V->z * ((arg6 * arg7 * arg9) - (arg5 * arg10))) + (arg6 * arg8 * arg12 * arg13);
        S->f0 = D_801309EC(fa1 / arg2, ft4 / arg2);
        S->f4 = D_801309EC(arg3 / arg2, arg4 / arg2);
    }
}
#undef S
#undef V
#undef func_801318D8_Struct
#define S ((func_801318D8_Struct *)arg0)
#define V ((func_801318D8_Vec *)arg11)
#define func_801318D8_Struct func_801318D8_Struct__func_801318D8_2c4d5ded
#undef S
#undef V
#undef func_801318D8_Struct
#undef func_801318D8_Vec
#define D_8018D6D0 D_8018D6D0__func_801318D8
#define S ((func_801318D8_Struct *)arg0)
#define V ((func_801318D8_Vec *)arg11)
#undef S
#undef V
#undef D_8018D6D0



#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))

#undef ADIFF
#define func_8013173C_Struct func_8013173C_Struct__func_80131B24
#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))
#define arg0 ((func_8013173C_Struct *)arg0_)
#define arg0_
#define arg0 ((func_8013173C_Struct *)arg0_)

#undef arg0
#undef arg0_
#undef func_8013173C_Struct

#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))

void func_80131B24(u16 *arg0, u16 *arg1, u16 *arg2, u16 arg3, u16 arg4, u16 arg5) {
    u16 sum;
    u16 sum2;
    u16 d;
    u16 x;
    u16 y;
    u16 z;

    sum = ADIFF(*arg0, arg3) & 0x3FF;
    sum += (u16)ADIFF(*arg1, arg4) & 0x3FF;
    sum += (u16)ADIFF(*arg2, arg5) & 0x3FF;
    x = *arg0;
    y = *arg1;
    z = *arg2;
    func_80131CC4((void *)&x, &y, &z);
    d = ADIFF(x, arg3) & 0x3FF;
    sum2 = d;
    sum2 += (u16)ADIFF(y, arg4) & 0x3FF;
    sum2 += (u16)ADIFF(z, arg5) & 0x3FF;
    if (sum >= sum2) {
        *arg0 = x;
        *arg1 = y;
        *arg2 = z;
    }
}
#undef ADIFF
#undef func_8013173C_Struct
#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))


/* GGA: mathRotAltEuler */

/* GGA: mathRotAltEuler */
void func_80131CC4(u16 *arg0, u16 *arg1, u16 *arg2) {
    *arg1 = (0x200 - *arg1) & 0x3FF;
    *arg0 = (*arg0 + 0x200) & 0x3FF;
    *arg2 = (*arg2 + 0x200) & 0x3FF;
}


/* Original readonly objects; named loads retain their original addresses. */



/* hh-owned-pool func_80131074 8018D6B0 8018D6B8 */
/* hh-owned-pool func_801311F8 8018D6B8 8018D6C0 */
/* hh-owned-pool func_801315A8 8018D6C0 8018D6C8 */
/* hh-owned-pool func_8013173C 8018D6C8 8018D6D0 */
/* hh-owned-pool func_801318D8 8018D6D0 8018D6D8 */



static const unsigned char rodata_80130310_8018D698[] = {
    0x3F, 0xC9, 0x0F, 0xDB, 0x00, 0x00, 0x00, 0x00, 0x54, 0x52, 0x41, 0x4E, 0x53, 0x20, 0x44, 0x41,
    0x4D, 0x45, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file008/80130310 */
/* hh-placed-function func_801303D8 */
/* hh-placed-function func_80130610 */
/* hh-placed-function func_80130670 */
/* hh-rodata-layout [96,[[0,24,24],[24,0,24],[48,48,48]]] */
