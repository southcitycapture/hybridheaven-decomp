#include "context.h"
extern f32 D_80389B1C;

void fxPoolType25Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0x19;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk18 = 0.119999997f;
    (*arg1)->unk30->unk1C = 0.119999997f;
    (*arg1)->unk30->unk20 = 0.119999997f;
}
