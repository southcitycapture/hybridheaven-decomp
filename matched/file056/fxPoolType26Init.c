#include "common.h"
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;
extern u8 D_80388E98[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

struct fxPoolType26Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType26Init_StructOut { u8 pad0[0x30]; struct fxPoolType26Init_StructIn *unk30; };
struct fxPoolType26Init_StructA { u8 pad0[0x94]; f32 unk94; f32 unk98; f32 unk9C; };
extern f32 D_80389B20;

void fxPoolType26Init(struct fxPoolType26Init_StructA *arg0, struct fxPoolType26Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B5, 0);
    dobjSetSegFromKind(arg0, 0x4B5, 1, 0, 0);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.0020000000949949026f;
    (*arg1)->unk30->unk1C = 0.0020000000949949026f;
    (*arg1)->unk30->unk20 = 0.0020000000949949026f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xF3;
    (*arg1)->unk30->unk4A = 0x22;
    (*arg1)->unk30->unk4B = 0xC0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x66;
    (*arg1)->unk30->unk4E = 0;
}
