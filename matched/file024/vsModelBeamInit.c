#include "common.h"
extern void (*D_801CCB04)(void *, s32, u8);
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
typedef struct vsModelBeamRise_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelBeamRise_Inner;
typedef struct vsModelBeamRise_Holder {
    u8 pad0[0x30];
    vsModelBeamRise_Inner *unk30;
} vsModelBeamRise_Holder;
typedef struct vsModelBeamRise_Obj {
    vsModelBeamRise_Holder *unk0;
    vsModelBeamRise_Holder *unk4;
} vsModelBeamRise_Obj;
void vsModelBeamRise(s32 arg0, vsModelBeamRise_Obj *arg1);

typedef struct vsModelBeamInit_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 f4;
    /* 0x08 */ f32 f8;
    /* 0x0C */ f32 fC;
    /* 0x10 */ s16 s10;
    /* 0x12 */ s16 s12;
    /* 0x14 */ s16 s14;
    /* 0x16 */ u8 pad16[0x2];
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
    /* 0x24 */ s32 flags;
    /* 0x28 */ u8 pad28[0x8];
    /* 0x30 */ s32 s30;
    /* 0x34 */ u8 pad34[0x14];
    /* 0x48 */ u8 b48;
    /* 0x49 */ u8 b49;
    /* 0x4A */ u8 b4A;
    /* 0x4B */ u8 b4B;
} vsModelBeamInit_StructC;

typedef struct vsModelBeamInit_StructB {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ vsModelBeamInit_StructC *c;
} vsModelBeamInit_StructB;

typedef struct vsModelBeamInit_StructA {
    /* 0x00 */ vsModelBeamInit_StructB *b[2];
} vsModelBeamInit_StructA;

typedef struct vsModelBeamInit_StructS {
    s32 w[4];
} vsModelBeamInit_StructS;

typedef struct vsModelBeamInit_StructO {
    u8 pad[0x90];
    u8 idx;
} vsModelBeamInit_StructO;

extern vsModelBeamInit_StructS D_801CD178[];
extern u8 D_801CCE68[];
extern u8 D_801CCED0[];
extern f64 D_801CF3C0;
extern f32 D_801CF3C8;
extern f32 D_801CF3CC;
extern f32 D_801CF3D0;

void vsModelBeamInit(vsModelBeamInit_StructO *arg0, vsModelBeamInit_StructA *arg1) {
    vsModelBeamInit_StructS sp;
extern void gobjSetMidProc();

    sp = D_801CD178[arg0->idx];
    sp.w[1] = 0x80000901;
    dobjCreate((s32)arg0, &sp);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel((s32)arg0, 0, 0x229, 1);
    arg1->b[0]->c->flags |= 0x100;
    arg1->b[0]->c->s30 = (s32)D_801CCE68 | 0x40000000;
    arg1->b[0]->c->b48 = 0;
    arg1->b[0]->c->b49 = 0;
    arg1->b[0]->c->b4A = 0;
    arg1->b[0]->c->b4B = 0;
    arg1->b[0]->c->s10 = 0;
    arg1->b[0]->c->s12 = 0;
    arg1->b[0]->c->s14 = 0;
    sp.w[1] = 0x800008FF;
    dobjCreate((s32)arg0, &sp);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel((s32)arg0, 1, 0x229, 1);
    arg1->b[1]->c->flags |= 0x100;
    arg1->b[1]->c->s30 = (s32)D_801CCED0 | 0x40000000;
    arg1->b[0]->c->f4 = 100.0f;
    arg1->b[0]->c->f8 = 42.29999923706055f;
    arg1->b[0]->c->fC = 0.0f;
    arg1->b[0]->c->f18 = 0.23999999463558197f;
    arg1->b[0]->c->f1C = 0.699999988079071f;
    arg1->b[0]->c->f20 = 0.23999999463558197f;
    arg1->b[1]->c->f4 = 100.0f;
    arg1->b[1]->c->f8 = 42.0f;
    arg1->b[1]->c->fC = 0.0f;
    arg1->b[1]->c->f18 = arg1->b[0]->c->f18 + 0.1;
    arg1->b[1]->c->f1C = 0.699999988079071f;
    arg1->b[1]->c->f20 = arg1->b[0]->c->f20 + 0.1;
    gobjSetMidProc(arg0, vsModelBeamRise);
}
