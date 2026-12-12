#include "context.h"

struct fxPoolType32Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern s32 D_80388E98;
extern f32 D_80389B34;
extern f32 D_80389B38;

void fxPoolType32Init(struct fxPoolType32Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 3);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32) ((s32) &D_80388E98 | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00100000005f;
    (*arg1)->unk30->unk1C = 0.00999999978f;
    (*arg1)->unk30->unk20 = 0.00100000005f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0x40;
    (*arg1)->unk30->unk4E = 0xFF;
    arg0->unk3C = 0;
}
