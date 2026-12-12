#include "context.h"
struct fxPoolType21Init_In { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad1[2]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad2[8]; s32 unk30; u8 pad3[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E; };
struct fxPoolType21Init_Out { u8 pad0[0x30]; struct fxPoolType21Init_In *unk30; };
struct fxPoolType21Init_A0 { u8 pad0[0x3C]; s16 unk3C; u8 pad1[0x56]; f32 unk94; f32 unk98; f32 unk9C; };
extern u8 D_80388E98[];
extern f32 D_80389B04;
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

extern s32 randInt(s32);
void fxPoolType21Init(struct fxPoolType21Init_A0 *arg0, struct fxPoolType21Init_Out **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    dobjSetSegFromKind(arg0, 1, 0, 0, 0);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = randInt(0x2000);
    (*arg1)->unk30->unk12 = randInt(0x2000);
    (*arg1)->unk30->unk14 = randInt(0x2000);
    (*arg1)->unk30->unk18 = 0.00999999978f;
    (*arg1)->unk30->unk1C = 0.00999999978f;
    (*arg1)->unk30->unk20 = 0.00999999978f;
    (*arg1)->unk30->unk48 = 0;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
}
