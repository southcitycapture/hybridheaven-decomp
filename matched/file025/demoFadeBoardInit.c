#include "common.h"
typedef struct demoFadeBoardMain_StructGfx {
    u32 w0;
    u32 w1;
} demoFadeBoardMain_StructGfx;
extern demoFadeBoardMain_StructGfx *D_801DA2AC;
extern demoFadeBoardMain_StructGfx gDemoFadeBoardGfx[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
typedef struct demo00Sprite168Init_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo00Sprite168Init_Struct3;
typedef struct demo00Sprite168Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite168Init_Struct3 *unk30;
} demo00Sprite168Init_Struct2;
typedef struct demoFadeBoardLoad_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u16 unk98;
    u8 pad9A[2];
    u16 unk9C;
} demoFadeBoardLoad_Struct;
void demoFadeBoardLoad(demoFadeBoardLoad_Struct *arg0, s32 arg1);


extern u8 D_801DA2D0[];

void demoFadeBoardInit(s32 arg0, demo00Sprite168Init_Struct2 **arg1) {
    s32 tagged;
    demoFadeBoardMain_StructGfx *start, *g;
    dobjCreate((void *)arg0, D_801DA2D0);
    gobjCollectDobjs((void *)arg0);
    D_801DA2AC = gDemoFadeBoardGfx;
    start = D_801DA2AC;
    g = D_801DA2AC++;
    start->w0 = 0xDF000000;
    g->w1 = 0;
    tagged = 0x40000000 | (s32)gDemoFadeBoardGfx;
    (*arg1)->unk30->unk30 = tagged;
    gobjSetMidProc((void *)arg0, demoFadeBoardLoad);
}
