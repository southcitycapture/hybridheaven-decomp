#include "common.h"


extern u8 D_800433A0__dobjCamPerspLookAtInit[];
typedef struct { s32 w[4]; } dobjCamPerspLookAtInit_V;
typedef struct {
    s16 a, b, c, d;
    dobjCamPerspLookAtInit_V v;
    f32 f[16];
} dobjCamPerspLookAtInit_In;
typedef struct {
    u8 pad[0x22];
    u8 flag;
    u8 pad2[9];
    dobjCamPerspLookAtInit_In *p;
} dobjCamPerspLookAtInit_Struct;

extern s32 gfxIsHiResVariant0();
extern s32 gfxIsHiResVariant1();
extern dobjCamPerspLookAtInit_V D_800433B0;
extern dobjCamPerspLookAtInit_V D_800433C0;

void dobjCamPerspLookAtInit(dobjCamPerspLookAtInit_Struct *arg0, f32 *arg1) {
    arg0->flag = 1;
    if (gfxIsHiResVariant0() != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x10;
        arg0->p->c = 0x260;
        arg0->p->d = 0x1D0;
        arg0->p->v = D_800433B0;
    } else if (gfxIsHiResVariant1(arg0, arg1) != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x5A;
        arg0->p->c = 0x260;
        arg0->p->d = 0x186;
        arg0->p->v = D_800433C0;
    } else {
        arg0->p->a = 0x10;
        arg0->p->b = 8;
        arg0->p->c = 0x130;
        arg0->p->d = 0xE8;
        arg0->p->v = *(dobjCamPerspLookAtInit_V *)D_800433A0__dobjCamPerspLookAtInit;
    }
    arg0->p->f[1] = arg1[0];
    arg0->p->f[2] = arg1[1];
    arg0->p->f[3] = arg1[2];
    arg0->p->f[4] = arg1[3];
    arg0->p->f[5] = arg1[4];
    arg0->p->f[6] = arg1[5];
    arg0->p->f[7] = arg1[6];
    arg0->p->f[8] = arg1[7];
    arg0->p->f[9] = arg1[8];
    arg0->p->f[10] = arg1[9];
    arg0->p->f[11] = arg1[10];
    arg0->p->f[12] = arg1[11];
    arg0->p->f[13] = arg1[12];
    arg0->p->f[14] = arg1[13];
}

#define D_800433E0 D_800433E0__dobjCamPerspLookAtDraw
#define gMainWork gMainWork__dobjCamPerspLookAtDraw
#define gDisplayListHead gDisplayListHead__dobjCamPerspLookAtDraw
#define gmtxAlloc gmtxAlloc__dobjCamPerspLookAtDraw
#define gvpAlloc gvpAlloc__dobjCamPerspLookAtDraw
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamPerspLookAtDraw
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamPerspLookAtDraw
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamPerspLookAtDraw
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamPerspLookAtDraw
#define guPerspective guPerspective__dobjCamPerspLookAtDraw
#define func_8002A2C8 func_8002A2C8__dobjCamPerspLookAtDraw
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
extern dobjCamScreenDraw_StructState gMainWork;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }


typedef struct { s32 w[4]; } dobjCamPerspLookAtDraw_StructV;
typedef struct {
    s16 a, b, c, d;
    dobjCamPerspLookAtDraw_StructV v;
    u16 h[2];
    f32 f1C, f20, f24, f28, f2C;
    f32 f30, f34, f38, f3C, f40, f44, f48, f4C, f50;
} dobjCamPerspLookAtDraw_StructIn;
typedef struct {
    u8 pad[0x1C];
    s32 matrix;
    u8 pad2[0xC];
    dobjCamPerspLookAtDraw_StructIn *p;
} dobjCamPerspLookAtDraw_StructA;
extern s32 gmtxAlloc(void);
extern dobjCamPerspLookAtDraw_StructV *gvpAlloc(void);
extern void guPerspective(s32, void *, f32, f32, f32, f32, f32);
extern void func_8002A2C8(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_800433E0[];

#define F80007DE4_SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))

void dobjCamPerspLookAtDraw(dobjCamPerspLookAtDraw_StructA *arg0) {
    s32 sp3C;
    s32 sp38;
    dobjCamPerspLookAtDraw_StructV *v;

    sp3C = gmtxAlloc();
    sp38 = gmtxAlloc();
    v = gvpAlloc();
    arg0->matrix = sp3C;
    gMainWork.arg = (dobjCamScreenDraw_StructArg *)arg0;
    GFX2(gDisplayListHead++, 0xE7000000, 0);
    *v = arg0->p->v;
    GFX2(gDisplayListHead++, 0xDC080008, v);
    GFX2(gDisplayListHead++, 0xD9C0F9FA, 0);
    GFX2(gDisplayListHead++, 0xD7000000, 0);
    guPerspective(sp3C, arg0->p->h, arg0->p->f1C, arg0->p->f20, arg0->p->f24, arg0->p->f28, arg0->p->f2C);
    GFX2(gDisplayListHead++, 0xDB0E0000, arg0->p->h[0]);
    GFX2(gDisplayListHead++, 0xDA380007, sp3C + 0x80000000);
    func_8002A2C8(sp38, arg0->p->f30, arg0->p->f34, arg0->p->f38, arg0->p->f3C, arg0->p->f40, arg0->p->f44,
                  arg0->p->f48, arg0->p->f4C, arg0->p->f50);
    GFX2(gDisplayListHead++, 0xDA380005, sp38 + 0x80000000);
    GFX2(gDisplayListHead++,
         (((s32)((f32)arg0->p->a * 4.0F) & 0xFFF) << 12) | 0xED000000 |
             ((s32)((f32)arg0->p->b * 4.0F) & 0xFFF),
         (((s32)((f32)arg0->p->c * 4.0F) & 0xFFF) * 0x1000) |
             ((s32)((f32)arg0->p->d * 4.0F) & 0xFFF));
    gMainWork.x0 = arg0->p->a;
    gMainWork.y0 = arg0->p->b;
    gMainWork.x1 = arg0->p->c;
    gMainWork.y1 = arg0->p->d;
    GFX2(gDisplayListHead++, 0xDE000000, D_800433E0);
}
#undef GFX2
#undef F80007DE4_SHIFTL
#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef gmtxAlloc
#undef gvpAlloc
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef guPerspective
#undef func_8002A2C8


typedef struct {
    f32 f[8];
    s16 h[3];
} dobjCamPerspAnglesInit_Src;

void dobjCamPerspAnglesInit(dobjCamPerspLookAtInit_Struct *arg0, dobjCamPerspAnglesInit_Src *arg1) {
    arg0->flag = 1;
    if (gfxIsHiResVariant0() != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x10;
        arg0->p->c = 0x260;
        arg0->p->d = 0x1D0;
        arg0->p->v = D_800433B0;
    } else if (gfxIsHiResVariant1(arg0, arg1) != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x5A;
        arg0->p->c = 0x260;
        arg0->p->d = 0x186;
        arg0->p->v = D_800433C0;
    } else {
        arg0->p->a = 0x10;
        arg0->p->b = 8;
        arg0->p->c = 0x130;
        arg0->p->d = 0xE8;
        arg0->p->v = *(dobjCamPerspLookAtInit_V *)D_800433A0__dobjCamPerspLookAtInit;
    }
    arg0->p->f[1] = arg1->f[0];
    arg0->p->f[2] = arg1->f[1];
    arg0->p->f[3] = arg1->f[2];
    arg0->p->f[4] = arg1->f[3];
    arg0->p->f[5] = arg1->f[4];
    arg0->p->f[6] = arg1->f[5];
    arg0->p->f[7] = arg1->f[6];
    arg0->p->f[8] = arg1->f[7];
    ((s16 *)&arg0->p->f[9])[0] = arg1->h[0];
    ((s16 *)&arg0->p->f[9])[1] = arg1->h[1];
    ((s16 *)&arg0->p->f[9])[2] = arg1->h[2];
}

#define D_800433E0 D_800433E0__dobjCamPerspAnglesDraw
#define gMainWork gMainWork__dobjCamPerspAnglesDraw
#define gDisplayListHead gDisplayListHead__dobjCamPerspAnglesDraw
#define gmtxAlloc gmtxAlloc__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamPerspAnglesDraw
#define mathMtxRotXYZTrans mathMtxRotXYZTrans__dobjCamPerspAnglesDraw
#define guPerspective guPerspective__dobjCamPerspAnglesDraw
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
extern dobjCamScreenDraw_StructState gMainWork;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }


typedef struct dobjCamPerspAnglesDraw_StructIn {
    s16 a, b, c, d;
    u8 pad[0x10];
    u16 persp;
    u8 pad2[2];
    f32 x1, x2, x3, x4, x5;
    f32 x, y, z;
    s16 rx, ry, rz;
} dobjCamPerspAnglesDraw_StructIn;
typedef struct dobjCamPerspAnglesDraw_StructObj {
    u8 pad[0x1C];
    s32 matrix;
    u8 pad2[0xC];
    dobjCamPerspAnglesDraw_StructIn *p;
} dobjCamPerspAnglesDraw_StructObj;
extern s32 gmtxAlloc(void);
extern void guPerspective(s32, void *, f32, f32, f32, f32, f32);
extern void mathMtxRotXYZTrans(s32, f32, f32, f32, s32, s32, s32);
extern u8 D_800433E0[];

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef GFX2
#undef _SHIFTL
#undef gmtxAlloc
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef mathMtxRotXYZTrans
#undef guPerspective
#define D_800433E0 D_800433E0__dobjCamPerspAnglesDraw_179f990c
#define gMainWork gMainWork__dobjCamPerspAnglesDraw_179f990c
#define gDisplayListHead gDisplayListHead__dobjCamPerspAnglesDraw_179f990c
#define gmtxAlloc gmtxAlloc__dobjCamPerspAnglesDraw_179f990c
#define dobjCamPerspAnglesDraw_StructIn dobjCamPerspAnglesDraw_StructIn__dobjCamPerspAnglesDraw_179f990c
#define dobjCamPerspAnglesDraw_StructObj dobjCamPerspAnglesDraw_StructObj__dobjCamPerspAnglesDraw_179f990c
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamPerspAnglesDraw_179f990c
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamPerspAnglesDraw_179f990c
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamPerspAnglesDraw_179f990c
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamPerspAnglesDraw_179f990c
#define mathMtxRotXYZTrans mathMtxRotXYZTrans__dobjCamPerspAnglesDraw_179f990c
#define guPerspective guPerspective__dobjCamPerspAnglesDraw_179f990c
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
extern u8 D_800433E0[];
typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
extern dobjCamScreenDraw_StructState gMainWork;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
extern s32 gmtxAlloc(void);
extern void mathMtxRotXYZTrans(s32, f32, f32, f32, s32, s32, s32);
extern void guPerspective(s32, void *, f32, f32, f32, f32, f32);


typedef struct dobjCamPerspAnglesDraw_StructIn {
    s16 a, b, c, d;
    u8 unk8[0x10];
    u16 persp;
    u8 pad2[2];
    f32 x1, x2, x3, x4, x5;
    f32 x, y, z;
    s16 rx, ry, rz;
} dobjCamPerspAnglesDraw_StructIn;
typedef struct dobjCamPerspAnglesDraw_StructObj {
    u8 pad[0x1C];
    s32 matrix;
    u8 pad2[0xC];
    dobjCamPerspAnglesDraw_StructIn *p;
} dobjCamPerspAnglesDraw_StructObj;

#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (pkt);_g->w0 = (a); _g->w1 = (u32)(b); }
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

void dobjCamPerspAnglesDraw(dobjCamPerspAnglesDraw_StructObj *arg0) {
    s32 sp34;
    s32 sp30;

    sp34 = gmtxAlloc();
    sp30 = gmtxAlloc();
    arg0->matrix = sp34;
    gMainWork.arg = (dobjCamScreenDraw_StructArg *)arg0;
    GFX2(gDisplayListHead++, 0xE7000000, 0);
    GFX2(gDisplayListHead++, 0xDC080008, arg0->p->unk8);
    GFX2(gDisplayListHead++, 0xD9C0F9FA, 0);
    GFX2(gDisplayListHead++, 0xD7000000, 0);
    guPerspective(sp34, &arg0->p->persp, arg0->p->x1, arg0->p->x2, arg0->p->x3, arg0->p->x4, arg0->p->x5);
    GFX2(gDisplayListHead++, 0xDB0E0000, arg0->p->persp);
    GFX2(gDisplayListHead++, 0xDA380007, sp34 + 0x80000000);
    mathMtxRotXYZTrans(sp30, -arg0->p->x, -arg0->p->y, -arg0->p->z, -arg0->p->rx, -arg0->p->ry, -arg0->p->rz);
    GFX2(gDisplayListHead++, 0xDA380005, sp30 + 0x80000000);
    {
        dobjCamScreenDraw_StructGfx *_g = gDisplayListHead++;
        _g->w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(arg0->p->a) * 4.0F), 12, 12) | _SHIFTL((int)((float)(arg0->p->b) * 4.0F), 0, 12);
        _g->w1 = _SHIFTL(0, 24, 2) | _SHIFTL((int)((float)(arg0->p->c) * 4.0F), 12, 12) | _SHIFTL((int)((float)(arg0->p->d) * 4.0F), 0, 12);
    }
    gMainWork.x0 = arg0->p->a;
    gMainWork.y0 = arg0->p->b;
    gMainWork.x1 = arg0->p->c;
    gMainWork.y1 = arg0->p->d;
    GFX2(gDisplayListHead++, 0xDE000000, D_800433E0);
}
#undef GFX2
#undef _SHIFTL
#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef gmtxAlloc
#undef dobjCamPerspAnglesDraw_StructIn
#undef dobjCamPerspAnglesDraw_StructObj
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef mathMtxRotXYZTrans
#undef guPerspective
#define D_800433E0 D_800433E0__dobjCamPerspAnglesDraw
#define gMainWork gMainWork__dobjCamPerspAnglesDraw
#define gDisplayListHead gDisplayListHead__dobjCamPerspAnglesDraw
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gmtxAlloc gmtxAlloc__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamPerspAnglesDraw
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamPerspAnglesDraw
#define mathMtxRotXYZTrans mathMtxRotXYZTrans__dobjCamPerspAnglesDraw
#define guPerspective guPerspective__dobjCamPerspAnglesDraw
#undef GFX2
#undef _SHIFTL
#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef gmtxAlloc
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef mathMtxRotXYZTrans
#undef guPerspective


typedef struct { s32 w[4]; } dobjCamFrustumLookAtInit_V;
typedef struct {
    s16 a, b, c, d;
    dobjCamFrustumLookAtInit_V v;
    f32 f[16];
} dobjCamFrustumLookAtInit_In;
typedef struct {
    u8 pad[0x22];
    u8 flag;
    u8 pad2[9];
    dobjCamFrustumLookAtInit_In *p;
} dobjCamFrustumLookAtInit_S;

extern s32 mainIsHiRes();
extern dobjCamFrustumLookAtInit_V D_800433A0;
extern dobjCamFrustumLookAtInit_V D_800433D0;

void dobjCamFrustumLookAtInit(dobjCamFrustumLookAtInit_S *arg0, f32 *arg1) {
    arg0->flag = 1;
    if (mainIsHiRes() != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x10;
        arg0->p->c = 0x260;
        arg0->p->d = 0x1D0;
        arg0->p->v = D_800433D0;
    } else {
        arg0->p->a = 0x10;
        arg0->p->b = 8;
        arg0->p->c = 0x130;
        arg0->p->d = 0xE8;
        arg0->p->v = D_800433A0;
    }
    arg0->p->f[0] = arg1[0];
    arg0->p->f[1] = arg1[1];
    arg0->p->f[2] = arg1[2];
    arg0->p->f[3] = arg1[3];
    arg0->p->f[4] = arg1[4];
    arg0->p->f[5] = arg1[5];
    arg0->p->f[6] = arg1[6];
    arg0->p->f[7] = arg1[7];
    arg0->p->f[8] = arg1[8];
    arg0->p->f[9] = arg1[9];
    arg0->p->f[10] = arg1[10];
    arg0->p->f[11] = arg1[11];
    arg0->p->f[12] = arg1[12];
    arg0->p->f[13] = arg1[13];
    arg0->p->f[14] = arg1[14];
    arg0->p->f[15] = arg1[15];
}

#define D_800433E0 D_800433E0__dobjCamFrustumLookAtDraw
#define gMainWork gMainWork__dobjCamFrustumLookAtDraw
#define gDisplayListHead gDisplayListHead__dobjCamFrustumLookAtDraw
#define gmtxAlloc gmtxAlloc__dobjCamFrustumLookAtDraw
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamFrustumLookAtDraw
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamFrustumLookAtDraw
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamFrustumLookAtDraw
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamFrustumLookAtDraw
#define func_8002A2C8 func_8002A2C8__dobjCamFrustumLookAtDraw
#define func_80031F84 func_80031F84__dobjCamFrustumLookAtDraw
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
extern u8 D_800433E0[];
typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
extern dobjCamScreenDraw_StructState gMainWork;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
extern s32 gmtxAlloc(void);
extern void func_8002A2C8(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_80031F84(s32, s32, s32, s32, f32, f32, f32, f32);


typedef struct dobjCamFrustumLookAtDraw_StructIn {
    s16 a, b, c, d;
    u8 unk8[0x10];
    s32 v18, v1c, v20;
    f32 f24, f28, f2c, f30;
    f32 f34, f38, f3c, f40, f44, f48, f4c, f50, f54;
} dobjCamFrustumLookAtDraw_StructIn;

typedef struct dobjCamFrustumLookAtDraw_StructObj {
    u8 pad[0x1c];
    s32 matrix;
    u8 pad2[0xc];
    dobjCamFrustumLookAtDraw_StructIn *p;
} dobjCamFrustumLookAtDraw_StructObj;

void dobjCamFrustumLookAtDraw(dobjCamFrustumLookAtDraw_StructObj *arg0) {
    s32 sp3c;
    s32 sp38;
    dobjCamFrustumLookAtDraw_StructIn *in1;

    sp3c = gmtxAlloc();
    sp38 = gmtxAlloc();
    arg0->matrix = sp3c;
    gMainWork.arg = (dobjCamScreenDraw_StructArg *)arg0;
    GFX2(gDisplayListHead++, 0xE7000000, 0);
    GFX2(gDisplayListHead++, 0xDC080008, (u32)arg0->p->unk8);
    GFX2(gDisplayListHead++, 0xD9C0F9FA, 0);
    GFX2(gDisplayListHead++, 0xD7000000, 0);
    in1 = arg0->p;
    func_80031F84(sp3c, in1->v18, in1->v1c, in1->v20, in1->f24, in1->f28, in1->f2c, in1->f30);
    GFX2(gDisplayListHead++, 0xDA380007, sp3c + 0x80000000);
    in1 = arg0->p;
    func_8002A2C8(sp38, in1->f34, in1->f38, in1->f3c, in1->f40, in1->f44, in1->f48, in1->f4c, in1->f50, in1->f54);
    GFX2(gDisplayListHead++, 0xDA380005, sp38 + 0x80000000);
    GFX2(gDisplayListHead++,
         (in1 = arg0->p, (((s32)((f32)in1->a * 4.0f) & 0xFFF) << 12) | 0xED000000 | ((s32)((f32)in1->b * 4.0f) & 0xFFF)),
         (in1 = arg0->p, (((s32)((f32)in1->c * 4.0f) & 0xFFF) << 12) | ((s32)((f32)in1->d * 4.0f) & 0xFFF)));
    gMainWork.x0 = arg0->p->a;
    gMainWork.y0 = arg0->p->b;
    gMainWork.x1 = arg0->p->c;
    gMainWork.y1 = arg0->p->d;
    GFX2(gDisplayListHead++, 0xDE000000, D_800433E0);
}
#undef GFX2
#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef gmtxAlloc
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef func_8002A2C8
#undef func_80031F84


typedef struct dobjCamFrustumAnglesInit_StructB {
    s16 a, b, c, d;
    dobjCamFrustumLookAtInit_V w;
    f32 f[10];
    s16 h[3];
} dobjCamFrustumAnglesInit_StructB;

typedef struct dobjCamFrustumAnglesInit_StructA {
    u8 pad[0x22];
    u8 flag;
    u8 pad2[0x9];
    dobjCamFrustumAnglesInit_StructB *p;
} dobjCamFrustumAnglesInit_StructA;

typedef struct dobjCamFrustumAnglesInit_StructC {
    f32 f[10];
    s16 h[3];
} dobjCamFrustumAnglesInit_StructC;

void dobjCamFrustumAnglesInit(dobjCamFrustumAnglesInit_StructA *arg0, dobjCamFrustumAnglesInit_StructC *arg1) {
    arg0->flag = 1;
    if (mainIsHiRes() != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x10;
        arg0->p->c = 0x260;
        arg0->p->d = 0x1D0;
        arg0->p->w = D_800433D0;
    } else {
        arg0->p->a = 0x10;
        arg0->p->b = 8;
        arg0->p->c = 0x130;
        arg0->p->d = 0xE8;
        arg0->p->w = D_800433A0;
    }
    arg0->p->f[0] = arg1->f[0];
    arg0->p->f[1] = arg1->f[1];
    arg0->p->f[2] = arg1->f[2];
    arg0->p->f[3] = arg1->f[3];
    arg0->p->f[4] = arg1->f[4];
    arg0->p->f[5] = arg1->f[5];
    arg0->p->f[6] = arg1->f[6];
    arg0->p->f[7] = arg1->f[7];
    arg0->p->f[8] = arg1->f[8];
    arg0->p->f[9] = arg1->f[9];
    arg0->p->h[0] = arg1->h[0];
    arg0->p->h[1] = arg1->h[1];
    arg0->p->h[2] = arg1->h[2];
}

#define D_800433E0 D_800433E0__dobjCamFrustumAnglesDraw
#define gMainWork gMainWork__dobjCamFrustumAnglesDraw
#define gDisplayListHead gDisplayListHead__dobjCamFrustumAnglesDraw
#define gmtxAlloc gmtxAlloc__dobjCamFrustumAnglesDraw
#define dobjCamScreenDraw_StructArg dobjCamScreenDraw_StructArg__dobjCamFrustumAnglesDraw
#define dobjCamScreenDraw_StructGfx dobjCamScreenDraw_StructGfx__dobjCamFrustumAnglesDraw
#define dobjCamScreenDraw_StructRect dobjCamScreenDraw_StructRect__dobjCamFrustumAnglesDraw
#define dobjCamScreenDraw_StructState dobjCamScreenDraw_StructState__dobjCamFrustumAnglesDraw
#define mathMtxRotXYZTrans mathMtxRotXYZTrans__dobjCamFrustumAnglesDraw
#define func_80031F84 func_80031F84__dobjCamFrustumAnglesDraw
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
extern dobjCamScreenDraw_StructState gMainWork;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }


typedef struct {
    u8 pad[0x18];
    s32 a, b, c;
    f32 f24, f28, f2c, f30, f34, f38, f3c;
    s16 s40, s42, s44;
} dobjCamFrustumAnglesDraw_Inner;
typedef struct {
    u8 pad[0x1C];
    s32 x1c;
    u8 pad2[0xC];
    dobjCamFrustumAnglesDraw_Inner *p;
} dobjCamFrustumAnglesDraw_Struct;
extern s32 gmtxAlloc();
extern void mathMtxRotXYZTrans(s32, f32, f32, f32, s32, s32, s32);
extern void func_80031F84(s32, s32, s32, s32, f32, f32, f32, f32);
extern u8 D_800433E0[];

void dobjCamFrustumAnglesDraw(dobjCamFrustumAnglesDraw_Struct *arg0) {
    s32 sp34;
    s32 sp30;

    sp34 = gmtxAlloc();
    sp30 = gmtxAlloc();
    arg0->x1c = sp34;
    gMainWork.arg = (dobjCamScreenDraw_StructArg *)arg0;
    GFX2(gDisplayListHead++, 0xE7000000, 0);
    GFX2(gDisplayListHead++, 0xDC080008, (u32)arg0->p + 8);
    GFX2(gDisplayListHead++, 0xD9C0F9FA, 0);
    GFX2(gDisplayListHead++, 0xD7000000, 0);
    func_80031F84(sp34, arg0->p->a, arg0->p->b, arg0->p->c, arg0->p->f24, arg0->p->f28,
                  arg0->p->f2c, arg0->p->f30);
    GFX2(gDisplayListHead++, 0xDA380007, sp34 + 0x80000000);
    mathMtxRotXYZTrans(sp30, -arg0->p->f34, -arg0->p->f38, -arg0->p->f3c, -arg0->p->s40,
                  -arg0->p->s42, -arg0->p->s44);
    GFX2(gDisplayListHead++, 0xDA380005, sp30 + 0x80000000);
    GFX2(gDisplayListHead++,
         (((s32) (((dobjCamScreenDraw_StructRect *) arg0->p)->x0 * 4.0f) & 0xFFF) << 12 |
          0xED000000) |
         ((s32) (((dobjCamScreenDraw_StructRect *) arg0->p)->y0 * 4.0f) & 0xFFF),
         ((s32) (((dobjCamScreenDraw_StructRect *) arg0->p)->x1 * 4.0f) & 0xFFF) << 12 |
         ((s32) (((dobjCamScreenDraw_StructRect *) arg0->p)->y1 * 4.0f) & 0xFFF));
    gMainWork.x0 = ((dobjCamScreenDraw_StructRect *) arg0->p)->x0;
    gMainWork.y0 = ((dobjCamScreenDraw_StructRect *) arg0->p)->y0;
    gMainWork.x1 = ((dobjCamScreenDraw_StructRect *) arg0->p)->x1;
    gMainWork.y1 = ((dobjCamScreenDraw_StructRect *) arg0->p)->y1;
    GFX2(gDisplayListHead++, 0xDE000000, D_800433E0);
}
#undef GFX2
#undef D_800433E0
#undef gMainWork
#undef gDisplayListHead
#undef gmtxAlloc
#undef dobjCamScreenDraw_StructArg
#undef dobjCamScreenDraw_StructGfx
#undef dobjCamScreenDraw_StructRect
#undef dobjCamScreenDraw_StructState
#undef mathMtxRotXYZTrans
#undef func_80031F84

/* Readonly diagnostics, formerly D_8004C6F0.s. */
const u8 D_8004C6F0[0xC] =
    "InitFlat\n\000\000";

void dobjCamScreenInit(dobjCamFrustumLookAtInit_S *arg0, u32 *arg1) {
    arg0->flag = 1;
    if (mainIsHiRes() != 0) {
        arg0->p->a = 0x20;
        arg0->p->b = 0x10;
        arg0->p->c = 0x260;
        arg0->p->d = 0x1D0;
    } else {
        arg0->p->a = 0x10;
        arg0->p->b = 8;
        arg0->p->c = 0x130;
        arg0->p->d = 0xE8;
    }
    arg0->p->v.w[0] = *arg1;
    switch ((u32)arg0->p->v.w[0]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    }
}


typedef struct dobjCamScreenDraw_StructRect {
    s16 x0, y0, x1, y1;
    u32 mode;
} dobjCamScreenDraw_StructRect;
typedef struct dobjCamScreenDraw_StructArg {
    u8 pad[0x2C];
    dobjCamScreenDraw_StructRect *rect;
} dobjCamScreenDraw_StructArg;
typedef struct dobjCamScreenDraw_StructState {
    u8 pad[0x1B0];
    dobjCamScreenDraw_StructArg *arg;
    s16 x0, y0, x1, y1;
} dobjCamScreenDraw_StructState;
typedef struct dobjCamScreenDraw_StructGfx {
    u32 w0;
    u32 w1;
} dobjCamScreenDraw_StructGfx;
extern dobjCamScreenDraw_StructState gMainWork;
extern dobjCamScreenDraw_StructGfx *gDisplayListHead;
extern u8 D_80043430[], D_800434A0[], D_80043510[];

#define GFX2(pkt, a, b) { dobjCamScreenDraw_StructGfx *_g = (dobjCamScreenDraw_StructGfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void dobjCamScreenDraw(dobjCamScreenDraw_StructArg *arg0) {
    dobjCamScreenDraw_StructGfx *p, *p6;
    dobjCamScreenDraw_StructRect *r;

    p = gDisplayListHead;
    gMainWork.arg = arg0;
    gDisplayListHead = p + 1;
    p->w0 = 0xE7000000;
    p->w1 = 0;
    if (mainIsHiRes() != 0) {
        GFX2(gDisplayListHead++, 0xDC080008, &D_800433C0);
    } else {
        GFX2(gDisplayListHead++, 0xDC080008, &D_800433A0);
    }
    {
        dobjCamScreenDraw_StructGfx *_g = gDisplayListHead++;
        _g->w1 = 0;
        _g->w0 = 0xD9C0F9FA;
    }
    {
        dobjCamScreenDraw_StructGfx *_g = gDisplayListHead++;
        _g->w1 = 0;
        _g->w0 = 0xD7000000;
    }
    p6 = gDisplayListHead++;
    r = arg0->rect;
    p6->w0 = (((s32)((f32)r->x0 * 4.0f) & 0xFFF) << 12) | 0xED000000 | ((s32)((f32)r->y0 * 4.0f) & 0xFFF);
    r = arg0->rect;
    p6->w1 = (((s32)((f32)r->x1 * 4.0f) & 0xFFF) << 12) | ((s32)((f32)r->y1 * 4.0f) & 0xFFF);
    gMainWork.x0 = arg0->rect->x0;
    gMainWork.y0 = arg0->rect->y0;
    gMainWork.x1 = arg0->rect->x1;
    gMainWork.y1 = arg0->rect->y1;
    switch (arg0->rect->mode) {
    case 0:
    case 4:
        GFX2(gDisplayListHead++, 0xDE000000, D_80043430);
        break;
    case 1:
    case 3:
        GFX2(gDisplayListHead++, 0xDE000000, D_80043510);
        break;
    case 2:
        GFX2(gDisplayListHead++, 0xDE000000, D_800434A0);
        break;
    }
}

