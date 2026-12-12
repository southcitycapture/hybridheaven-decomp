#include "common.h"
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 D_80388E98[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, s32, s32, s32);
struct fxPoolType6Init_StructA {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad1[0x8];
    u8 unkA8;
};
struct fxPoolType6Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad3[0x8];
    u32 unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType6Init_StructOut {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
};


void fxPoolType5Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp;
    sp = gSdataModelDobjDesc;
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    kindGetSegAddr(arg0, (s32)((u8 *)(*arg1)->unk30 + 0x40), 0x374, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.004999999888241291f;
    (*arg1)->unk30->unk1C = 0.004999999888241291f;
    (*arg1)->unk30->unk20 = 0.004999999888241291f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0x80;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
}
