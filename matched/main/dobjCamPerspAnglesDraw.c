#include "common.h"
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
