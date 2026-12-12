#include "context.h"

struct fxPoolType3Init_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Init_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x2];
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
};

struct fxPoolType3Init_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Init_StructInner *unk30;
};

struct fxPoolType3Init_StructCopy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gRenderSilhouetteXluDl[];
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
void fxPoolType3Init(struct fxPoolType3Init_StructArg0 *arg0, struct fxPoolType3Init_StructOuter **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 |= 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.002f;
    (*arg1)->unk30->unk1C = 0.002f;
    (*arg1)->unk30->unk20 = (0.0001f);
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk48 = 0x40;
    (*arg1)->unk30->unk49 = 0x80;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xAC;
}
