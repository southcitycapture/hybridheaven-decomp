#include "common.h"

typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;

typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;

typedef struct objSetDobjOwnKindModel_StructE {
    u16 *unk0;
    s32 *unk4;
} objSetDobjOwnKindModel_StructE;

typedef struct objSetDobjOwnKindModel_StructC {
    u8 pad[0x36];
    u16 unk36;
} objSetDobjOwnKindModel_StructC;

extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
extern objSetDobjOwnKindModel_StructE *D_80171CF0[];

void objSetDobjOwnKindModel(objSetDobjOwnKindModel_StructC *arg0, s32 arg1, s32 arg2) {
    objSetDobjOwnKindModel_StructB **temp_v0;
    objSetDobjOwnKindModel_StructB *temp_v1;
    objSetDobjOwnKindModel_StructA *temp_a3;

    temp_v0 = &gProcDobjs[arg1];
    temp_v1 = *temp_v0;
    temp_a3 = temp_v1->unk2C;
    if (temp_a3 != NULL) {
        temp_a3->unk28 = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk4[arg2];
        (*temp_v0)->unk2C->unk0 = *((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0;
        (*temp_v0)->unk2C->unk2C = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0[1];
        return;
    }
    temp_v1->unk30->unk28 = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk4[arg2];
    (*temp_v0)->unk30->unk0 = *((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0;
    (*temp_v0)->unk30->unk2C = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0[1];
}
