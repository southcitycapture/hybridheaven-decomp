#include "context.h"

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
