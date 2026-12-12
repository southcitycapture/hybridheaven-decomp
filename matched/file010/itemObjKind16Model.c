#include "context.h"

struct itemObjKind16Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind16Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind16Model_StructX *unk30;
};

struct itemObjKind16Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlOpa[];
extern f32 D_80219598;

void itemObjKind16Model(struct itemObjKind16Model_StructA *arg0, struct itemObjKind16Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind16Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x213, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}
