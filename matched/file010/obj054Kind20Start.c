#include "context.h"
typedef struct { s32 w[4]; } obj054Kind20Start_Struct;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj054Kind20Start_Inner;
typedef struct { u8 pad0[0x30]; obj054Kind20Start_Inner *unk30; } obj054Kind20Start_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
} obj054Kind20Start_Arg0;
extern u8 D_80217B00[];
extern f32 D_8021A824;
extern f32 D_8021A828;

void obj054Kind20Start(obj054Kind20Start_Arg0 *arg0, obj054Kind20Start_Outer **arg1) {
    obj054Kind20Start_Struct sp;
    sp = *(obj054Kind20Start_Struct *)&gSdataModelDobjDesc;
    sp.w[1] = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD0, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.009999999776482582f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.032999999821186066f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
