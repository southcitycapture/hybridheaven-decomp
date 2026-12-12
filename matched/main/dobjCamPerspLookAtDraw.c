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
