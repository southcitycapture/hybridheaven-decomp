#include "context.h"

extern u8 D_80388EF8[];
extern f32 D_80389AF0;

void fxPoolType10Init(struct fxPoolType9Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B4, 0);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x4B4, 1);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = (9.999999747378752e-05f);
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unkA8 = D_80388EF8[0];
    arg0->unk3C = 0;
    arg0->unkA6 = 0;
    if (D_80388EF8[0] == 0) {
        D_80388EF8[0] = 1;
        return;
    }
    D_80388EF8[0] = 0;
}
