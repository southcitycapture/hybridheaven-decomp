#include "context.h"

extern void kindGetSegAddr(void *, s32, s32, s32);
extern u8 D_80388E98[];
extern f32 D_80389AE8;

void fxPoolType8Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp;

    sp = gSdataModelDobjDesc;
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x374, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00300000003f;
    (*arg1)->unk30->unk1C = 0.00300000003f;
    (*arg1)->unk30->unk20 = 0.00300000003f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
}
