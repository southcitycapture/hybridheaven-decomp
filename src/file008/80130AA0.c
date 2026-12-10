#include "common.h"
/* Readonly diagnostics, formerly D_8018D6A0.s. */
const u8 D_8018D6A0[0x10] =
    "TRANS DAME \000"
    "\000\000\000";

/* Declarations shared with file008/80130310. */
#define mathVecNormalize mathVecNormalize__decl
#define mathVecToDirFrame mathVecToDirFrame__decl
#define mathSinCos mathSinCos__decl
extern s32 D_801309EC(f32, f32);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern void mathRotAltEuler(u16 *arg0, u16 *arg1, u16 *arg2);




void mathRotVecEuler(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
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





void mathRot2D(s16 arg0, f32 *arg1, f32 *arg2) {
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



typedef struct camProjectView_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} camProjectView_Struct;

#undef mathVecNormalize
#undef mathVecToDirFrame
#define camProjectView_Struct camProjectView_Struct__camProjectView
#define mathVecNormalize mathVecNormalize__camProjectView
#define mathVecToDirFrame mathVecToDirFrame__camProjectView
extern s32 mathVecNormalize(f32 *);
extern s32 mathVecToDirFrame(f32 *, f32 *, f32 *);

typedef struct camProjectView_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} camProjectView_Struct;

f32 camProjectView(camProjectView_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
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
    mathVecNormalize(sp44);
    mathVecToDirFrame(sp38, sp2C, sp44);
    sp24 = func_8001EB64((s16) (s32) (((arg0->f1C / 2) * 8192.0f) / 360.0f));
    r = (-sp2C[2] * func_8001EAD0((s16) (s32) (((arg0->f1C / 2) * 8192.0f) / 360.0f))) / sp24;
    if (r < 0.0f) {
        return r;
    }
    *arg4 = sp2C[0] / r;
    *arg5 = sp2C[1] / r;
    return r;
}
#undef camProjectView_Struct
#undef mathVecNormalize
#undef mathVecToDirFrame
#define mathVecNormalize mathVecNormalize__decl
#define mathVecToDirFrame mathVecToDirFrame__decl

#define mainIsHiRes mainIsHiRes__camProjectScreen
#define camProjectView camProjectView__camProjectScreen
#define camProjectView_Struct camProjectView_Struct__camProjectScreen
typedef struct camProjectView_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} camProjectView_Struct;
f32 camProjectView(camProjectView_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5);


typedef struct camProjectScreen_Struct {
    u8 pad0[8];
    s16 scale[2];
    u8 padC[4];
    s16 offset[2];
} camProjectScreen_Struct;

typedef struct camProjectScreen_StructY {
    u8 pad0[0xA];
    s16 scale[1];
    u8 padC[6];
    s16 offset[1];
} camProjectScreen_StructY;
extern s32 mainIsHiRes(void);

#undef mainIsHiRes
#undef camProjectView
#undef camProjectView_Struct
#define mainIsHiRes mainIsHiRes__camProjectScreen_783573d0
#define camProjectView camProjectView__camProjectScreen_783573d0
#define camProjectView_Struct camProjectView_Struct__camProjectScreen_783573d0
#define camProjectScreen_Struct camProjectScreen_Struct__camProjectScreen_783573d0
#define camProjectScreen_StructY camProjectScreen_StructY__camProjectScreen_783573d0
typedef struct camProjectView_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} camProjectView_Struct;
f32 camProjectView(camProjectView_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5);


typedef struct camProjectScreen_Struct {
    u8 pad0[8];
    s16 scale[2];
    u8 padC[4];
    s16 offset[2];
} camProjectScreen_Struct;

typedef struct camProjectScreen_StructY {
    u8 pad0[0xA];
    s16 scale[1];
    u8 padC[6];
    s16 offset[1];
} camProjectScreen_StructY;
extern s32 mainIsHiRes(void);

f32 camProjectScreen(camProjectScreen_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    s32 displayMode;
    f32 result;

    result = camProjectView((camProjectView_Struct *)arg0, arg1, arg2, arg3, arg4, arg5);
    if (result < 0.0f) {
        return result;
    }
    *arg4 = (f32)(((*arg4 * (f32)arg0->scale[0] * 0.75f) + arg0->offset[0]) * 0.25);
    *arg5 = (f32)(((-*arg5 * (f32)((camProjectScreen_StructY *)arg0)->scale[0]) + ((camProjectScreen_StructY *)arg0)->offset[0]) * 0.25);
    displayMode = mainIsHiRes();
    if (displayMode != 0) {
        *arg4 = (f32)((f64)*arg4 * 0.5);
        *arg5 = (f32)((f64)*arg5 * 0.5);
    }
    return result;
}
#undef mainIsHiRes
#undef camProjectView
#undef camProjectView_Struct
#undef camProjectScreen_Struct
#undef camProjectScreen_StructY
#define mainIsHiRes mainIsHiRes__camProjectScreen
#define camProjectView camProjectView__camProjectScreen
#define camProjectView_Struct camProjectView_Struct__camProjectScreen
#undef mainIsHiRes
#undef camProjectView
#undef camProjectView_Struct

#undef mathVecNormalize


#define DPRINT(args) ((void)(args))

s32 mathVecNormalize(f32 *a) {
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
#define mathVecNormalize mathVecNormalize__decl

#undef mathVecToDirFrame


s32 mathVecToDirFrame(f32 *arg0, f32 *arg1, f32 *arg2) {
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
#define mathVecToDirFrame mathVecToDirFrame__decl

#undef mathSinCos
#define mathSinCos mathSinCos__mathEulerOnNormal
#define mathEulerOnNormalUp mathEulerOnNormalUp__mathEulerOnNormal
#define mathEulerOnNormalDown mathEulerOnNormalDown__mathEulerOnNormal
#define mathEulerOnNormalSlope mathEulerOnNormalSlope__mathEulerOnNormal
#define mathEulerPickNearest mathEulerPickNearest__mathEulerOnNormal
f32 mathSinCos(s32, f32 *);
extern void mathEulerOnNormalUp(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalDown(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalSlope(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void mathEulerPickNearest(void *, void *, void *, u16, s32, s32);

typedef struct { u16 a, b, c; } mathEulerOnNormal_StructA;

#undef mathSinCos
#undef mathEulerOnNormalUp
#undef mathEulerOnNormalDown
#undef mathEulerOnNormalSlope
#undef mathEulerPickNearest
#define mathSinCos mathSinCos__mathEulerOnNormal_b522ece5
#define mathEulerOnNormal_StructA mathEulerOnNormal_StructA__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalUp mathEulerOnNormalUp__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalDown mathEulerOnNormalDown__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalSlope mathEulerOnNormalSlope__mathEulerOnNormal_b522ece5
#define mathEulerPickNearest mathEulerPickNearest__mathEulerOnNormal_b522ece5
f32 mathSinCos(s32, f32 *);
extern void mathEulerOnNormalUp(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalDown(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalSlope(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void mathEulerPickNearest(void *, void *, void *, u16, s32, s32);
typedef struct { u16 a, b, c; } mathEulerOnNormal_StructA;

#undef mathSinCos
#undef mathEulerOnNormal_StructA
#undef mathEulerOnNormalUp
#undef mathEulerOnNormalDown
#undef mathEulerOnNormalSlope
#undef mathEulerPickNearest
#define mathSinCos mathSinCos__mathEulerOnNormal_e94833be
#define mathEulerOnNormal_StructA mathEulerOnNormal_StructA__mathEulerOnNormal_e94833be
#define mathEulerOnNormalUp mathEulerOnNormalUp__mathEulerOnNormal_e94833be
#define mathEulerOnNormalDown mathEulerOnNormalDown__mathEulerOnNormal_e94833be
#define mathEulerOnNormalSlope mathEulerOnNormalSlope__mathEulerOnNormal_e94833be
#define mathEulerPickNearest mathEulerPickNearest__mathEulerOnNormal_e94833be
f32 mathSinCos(s32, f32 *);
extern void mathEulerOnNormalUp(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalDown(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathEulerOnNormalSlope(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *, f32, f32);
extern void mathEulerPickNearest(void *, void *, void *, u16, s32, s32);
typedef struct { u16 a, b, c, w; } mathEulerOnNormal_StructA;

void mathEulerOnNormal(mathEulerOnNormal_StructA *arg0, Vec3f *arg1, u16 arg2, u16 arg3, u16 arg4) {
    f32 fs2;
    f32 spC0, spBC, spB8;
    f32 fs1;
    f32 spB0, spAC, spA8, spA4;
    f32 fs0, fv1, ft5;
    f32 sp94;
    f32 t0, horizSq, lenSq, lenUp, lenDown, len;
    mathEulerOnNormal_StructA old;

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
    spBC = mathSinCos(arg2, &spB8);
    fs1 = mathSinCos(arg3, &spB0);
    spAC = mathSinCos(arg4, &spA8);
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
            mathEulerOnNormalUp(arg0, spA4, lenUp, fs1, fs0, spBC, spB8, fs1, spB0, spAC, spA8);
            mathEulerPickNearest(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
            return;
        }
        spA4 = -spB0 * spAC;
        fs2 = -fs1;
        fs0 = spB0 * spA8;
        lenDown = func_8002FC20((fs2 * fs2) + (fs0 * fs0));
        mathEulerOnNormalDown(arg0, spA4, lenDown, fs2, fs0, spBC, spB8, fs1, spB0, spAC, spA8);
        mathEulerPickNearest(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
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
    mathEulerOnNormalSlope(arg0, spA4, len, sp94, fs0, spBC, spB8, fs1, spB0, spAC, spA8, arg1, fs2, spC0);
    mathEulerPickNearest(arg0, &arg0->b, &arg0->c, old.a, old.b, old.c);
}
#undef mathSinCos
#undef mathEulerOnNormal_StructA
#undef mathEulerOnNormalUp
#undef mathEulerOnNormalDown
#undef mathEulerOnNormalSlope
#undef mathEulerPickNearest
#define mathSinCos mathSinCos__mathEulerOnNormal_b522ece5
#define mathEulerOnNormal_StructA mathEulerOnNormal_StructA__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalUp mathEulerOnNormalUp__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalDown mathEulerOnNormalDown__mathEulerOnNormal_b522ece5
#define mathEulerOnNormalSlope mathEulerOnNormalSlope__mathEulerOnNormal_b522ece5
#define mathEulerPickNearest mathEulerPickNearest__mathEulerOnNormal_b522ece5
#undef mathSinCos
#undef mathEulerOnNormal_StructA
#undef mathEulerOnNormalUp
#undef mathEulerOnNormalDown
#undef mathEulerOnNormalSlope
#undef mathEulerPickNearest
#define mathSinCos mathSinCos__mathEulerOnNormal
#define mathEulerOnNormalUp mathEulerOnNormalUp__mathEulerOnNormal
#define mathEulerOnNormalDown mathEulerOnNormalDown__mathEulerOnNormal
#define mathEulerOnNormalSlope mathEulerOnNormalSlope__mathEulerOnNormal
#define mathEulerPickNearest mathEulerPickNearest__mathEulerOnNormal
#undef mathSinCos
#undef mathEulerOnNormalUp
#undef mathEulerOnNormalDown
#undef mathEulerOnNormalSlope
#undef mathEulerPickNearest
#define mathSinCos mathSinCos__decl


typedef struct mathEulerOnNormalUp_Struct {
    u16 f0;
    u16 f2;
    u16 f4;
} mathEulerOnNormalUp_Struct;

#define mathEulerOnNormalUp_Struct mathEulerOnNormalUp_Struct__mathEulerOnNormalUp


typedef struct mathEulerOnNormalUp_Struct {
    u16 f0;
    u16 f2;
    u16 f4;
} mathEulerOnNormalUp_Struct;

void mathEulerOnNormalUp(mathEulerOnNormalUp_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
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
#undef mathEulerOnNormalUp_Struct



typedef struct mathEulerOnNormalDown_Struct { u16 unk0; u16 unk2; u16 unk4; } mathEulerOnNormalDown_Struct;
#define F2 D_801309EC

#define arg0 ((mathEulerOnNormalDown_Struct *)arg0_)
#undef F2
#undef arg0
#define mathEulerOnNormalDown_Struct mathEulerOnNormalDown_Struct__mathEulerOnNormalDown_c0e8cf92


typedef struct mathEulerOnNormalDown_Struct { u16 unk0; u16 unk2; u16 unk4; } mathEulerOnNormalDown_Struct;
#define F2 D_801309EC

#define arg0 ((mathEulerOnNormalDown_Struct *)arg0_)
void mathEulerOnNormalDown(void *arg0_, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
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
#undef mathEulerOnNormalDown_Struct
#define F2 D_801309EC
#define arg0 ((mathEulerOnNormalDown_Struct *)arg0_)
#undef F2
#undef arg0



typedef struct mathEulerOnNormalSlope_Struct { u16 f0; u16 f2; u16 f4; } mathEulerOnNormalSlope_Struct;

#define S ((mathEulerOnNormalSlope_Struct *)arg0)
#define V ((Vec3f *)arg11)

#undef S
#undef V
#define mathEulerOnNormalSlope_Struct mathEulerOnNormalSlope_Struct__mathEulerOnNormalSlope_2c4d5ded


typedef struct mathEulerOnNormalSlope_Struct { u16 f0; u16 f2; u16 f4; } mathEulerOnNormalSlope_Struct;

#define S ((mathEulerOnNormalSlope_Struct *)arg0)
#define V ((Vec3f *)arg11)

#undef S
#undef V
#undef mathEulerOnNormalSlope_Struct
#define mathEulerOnNormalSlope_Struct mathEulerOnNormalSlope_Struct__mathEulerOnNormalSlope_ff2139ff


typedef struct mathEulerOnNormalSlope_Struct { u16 f0; u16 f2; u16 f4; } mathEulerOnNormalSlope_Struct;

#define S ((mathEulerOnNormalSlope_Struct *)arg0)
#define V ((Vec3f *)arg11)

void mathEulerOnNormalSlope(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, void *arg11, f32 arg12, f32 arg13) {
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
#undef mathEulerOnNormalSlope_Struct
#define S ((mathEulerOnNormalSlope_Struct *)arg0)
#define V ((Vec3f *)arg11)
#define mathEulerOnNormalSlope_Struct mathEulerOnNormalSlope_Struct__mathEulerOnNormalSlope_2c4d5ded
#undef S
#undef V
#undef mathEulerOnNormalSlope_Struct
#define S ((mathEulerOnNormalSlope_Struct *)arg0)
#define V ((Vec3f *)arg11)
#undef S
#undef V



#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))

#undef ADIFF
#define mathEulerOnNormalDown_Struct mathEulerOnNormalDown_Struct__mathEulerPickNearest
#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))
#define arg0 ((mathEulerOnNormalDown_Struct *)arg0_)
#define arg0_
#define arg0 ((mathEulerOnNormalDown_Struct *)arg0_)

#undef arg0
#undef arg0_
#undef mathEulerOnNormalDown_Struct

#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))

void mathEulerPickNearest(u16 *arg0, u16 *arg1, u16 *arg2, u16 arg3, u16 arg4, u16 arg5) {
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
    mathRotAltEuler((void *)&x, &y, &z);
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
#undef mathEulerOnNormalDown_Struct
#define ADIFF(a, b) ((((a) - (b)) & 0x200) ? ((b) - (a)) : ((a) - (b)))


/* GGA: mathRotAltEuler */

/* GGA: mathRotAltEuler */
void mathRotAltEuler(u16 *arg0, u16 *arg1, u16 *arg2) {
    *arg1 = (0x200 - *arg1) & 0x3FF;
    *arg0 = (*arg0 + 0x200) & 0x3FF;
    *arg2 = (*arg2 + 0x200) & 0x3FF;
}
/* hh-owned-pool mathVecToDirFrame 8018D6B0 8018D6B8 */
/* hh-owned-pool mathEulerOnNormal 8018D6B8 8018D6C0 */
/* hh-owned-pool mathEulerOnNormalUp 8018D6C0 8018D6C8 */
/* hh-owned-pool mathEulerOnNormalDown 8018D6C8 8018D6D0 */
/* hh-owned-pool mathEulerOnNormalSlope 8018D6D0 8018D6D8 */
/* hh-layout-unit file008/80130AA0 */
