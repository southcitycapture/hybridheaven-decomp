#include "common.h"
extern void (*D_801CCB04)(void *, s32, u8);
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
typedef struct vsModelOnCreate_Src {
    u8 pad[0x50];
    f32 unk50;
} vsModelOnCreate_Src;
typedef struct vsModelOnCreate_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} vsModelOnCreate_Inner;
typedef struct vsModelOnCreate_Mid {
    u8 pad[0x2C];
    vsModelOnCreate_Inner *unk2C;
} vsModelOnCreate_Mid;
typedef struct vsModelOnCreate_Struct {
    u8 pad0[0x24];
    vsModelOnCreate_Mid *unk24;
    u8 pad28[0x14];
    s16 unk3C;
    u8 pad3E[0x1E];
    vsModelOnCreate_Src *unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} vsModelOnCreate_Struct;
typedef struct vsModelRingRise_Arg {
    u8 pad[0x94];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelRingRise_Arg;
typedef struct vsModelRingRise_Inner {
    u8 pad[8];
    f32 unk8;
    u8 pad2[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelRingRise_Inner;
typedef struct vsModelRingRise_Outer {
    u8 pad[0x30];
    vsModelRingRise_Inner *unk30;
} vsModelRingRise_Outer;
void vsModelRingRise(vsModelRingRise_Arg *arg0, vsModelRingRise_Outer **arg1);

typedef struct vsModelRingInit_StructCopy {
    s32 unk0, unk4, unk8, unkC;
} vsModelRingInit_StructCopy;
typedef struct vsModelRingInit_StructInner {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B;
} vsModelRingInit_StructInner;
typedef struct vsModelRingInit_StructOuter {
    u8 pad[0x30];
    vsModelRingInit_StructInner *unk30;
} vsModelRingInit_StructOuter;
extern vsModelRingInit_StructCopy D_801CD178[];
extern u8 D_8017B7F8[];
extern f32 D_801CF3B0;

void vsModelRingInit(vsModelOnCreate_Struct *arg0, vsModelRingInit_StructOuter **arg1) {
    vsModelRingInit_StructCopy sp28;
    vsModelOnCreate_Src *source;
    f32 sp20;

    sp28 = D_801CD178[arg0->unk90];
    source = arg0->unk5C;
    sp20 = source->unk50 - 18.0f;
    sp28.unk4 = 0x800008FF;
    dobjCreate((s32)arg0, &sp28);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel((s32)arg0, 0, 0x229, 9);
    (*arg1)->unk30->unk24 |= 0x100;
    (*arg1)->unk30->unk30 = (s32)D_8017B7F8 | 0x40000000;
    (*arg1)->unk30->unk48 = 0;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0x40;
    (*arg1)->unk30->unk4 = 100.0f;
    (*arg1)->unk30->unk8 = 5.0f + sp20;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk10 = 0x800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.10000000149011612f;
    (*arg1)->unk30->unk1C = 0.10000000149011612f;
    (*arg1)->unk30->unk20 = 0.10000000149011612f;
    {
extern void gobjSetMidProc();
        gobjSetMidProc(arg0, (void *)vsModelRingRise);
    }
}
