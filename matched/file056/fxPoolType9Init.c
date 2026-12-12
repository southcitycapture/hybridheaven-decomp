#include "context.h"
struct fxPoolType9Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 unkA0[6];
    u16 unkA6;
    u8 unkA8;
};
extern u8 D_80388E98[];
extern f32 D_80389AEC;

extern s32 randInt(s32);
void fxPoolType9Init(struct fxPoolType9Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B2, 0);
    objTexAnimStartRoot(arg0, 0x4B2, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00100000005f;
    (*arg1)->unk30->unk1C = 0.00100000005f;
    (*arg1)->unk30->unk20 = 0.00100000005f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unkA8 = 0;
    arg0->unk3C = randInt(4) + 4;
    arg0->unkA6 = 0;
}
