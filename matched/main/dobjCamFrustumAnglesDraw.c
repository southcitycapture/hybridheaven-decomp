#include "common.h"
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
