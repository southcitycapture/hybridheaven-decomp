#include "common.h"


typedef struct mainInitGfxTasks_Struct {
    s32 f0, f4, f8;
    void *fC;
    s32 f10, f14;
    void *f18;
    s32 f1C;
    void *f20;
    s32 f24;
    void *f28;
    s32 f2C;
    void *f30;
    s32 f34;
    void *f38;
    s32 f3C, f40, f44;
    void *f48;
    s32 f4C;
    void *f50;
    void *f54;
} mainInitGfxTasks_Struct;

extern s32 mainIsHiRes();
extern u8 func_800350D0[];
extern u8 gGspF3dexFifoText[], D_8004D4F0[], D_8005C288[], D_80063EB0[], D_800642B0[], D_800682B0[];
extern u8 gFrameBuffersHiRes[];
extern u16 gFrameBuffers[][0x12C00];
extern s16 D_8005C3A0[];
extern mainInitGfxTasks_Struct D_8005C3A8[];

void mainInitGfxTasks(void) {
    u8 i;
    mainInitGfxTasks_Struct *p;
    mainInitGfxTasks_Struct *q;

    for (i = 0; i < 3; i++) {
        D_8005C3A0[i] = 2;
        q = p = &D_8005C3A8[i];
        p->f0 = 0;
        p->f4 = 0;
        p->f8 = 0x40;
        if (mainIsHiRes() != 0) {
            p->fC = gFrameBuffersHiRes + (i << 20);
        } else {
            p->fC = gFrameBuffers[i];
        }
        q->f10 = 1;
        q->f18 = func_800350D0;
        q->f20 = gGspF3dexFifoText;
        q->f24 = 0x1000;
        q->f14 = 0;
        q->f1C = 0;
        q->f28 = D_8004D4F0;
        q->f2C = 0x800;
        q->f30 = D_80063EB0;
        q->f34 = 0x400;
        q->f38 = D_800642B0;
        q->f3C = 0;
        q->f40 = 0;
        q->f44 = 0;
        q->f48 = D_800682B0;
        q->f4C = 0xC00;
        q->f50 = D_8005C288;
        q->f54 = &D_8005C3A0[i];
    }
}


typedef struct { u32 w0; u32 w1; } dmaSubmitFrame_Gfx;
extern s32 mainSchedGetBufferIndex(u8 *);
extern void mainSchedSendTask();
extern void func_800349E0();
extern u8 gMainSched[];
extern s32 D_8005CD78;
extern dmaSubmitFrame_Gfx gGfxFrameBufs[][0x2009];
extern s16 D_8008934C;
extern dmaSubmitFrame_Gfx *gDisplayListHead;

/* GGA: dmaSubmitFrame */
void dmaSubmitFrame(void) {
    mainInitGfxTasks_Struct *a2;
    dmaSubmitFrame_Gfx *g;
    g = gDisplayListHead;
    gDisplayListHead = g + 1;
    g->w0 = 0xE9000000;
    g->w1 = 0;
    g = gDisplayListHead;
    gDisplayListHead = g + 1;
    g->w1 = 0;
    g->w0 = 0xDF000000;
    func_800349E0();
    a2 = &D_8005C3A8[mainSchedGetBufferIndex(gMainSched)];
    a2->f40 = (s32)gGfxFrameBufs[D_8008934C];
    a2->f44 = (gDisplayListHead - gGfxFrameBufs[D_8008934C]) * sizeof(dmaSubmitFrame_Gfx);
    a2->f1C = gGspF3dexFifoText - func_800350D0;
    a2->f38 = D_800642B0;
    a2->f3C = (s32)D_800642B0 + 0x4000;
    a2->f8 = 0x40;
    mainSchedSendTask(gMainSched, D_8005CD78, a2, &gDisplayListHead);
}

