#include "context.h"

void objSetDobjKindModel(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (gProcDobjs[arg1]->unk2C != NULL) {
        gProcDobjs[arg1]->unk2C->unk28 = D_80171CF0[arg2 - 1]->unk4[arg3];
        gProcDobjs[arg1]->unk2C->unk0 = D_80171CF0[arg2 - 1]->unk0[0];
        gProcDobjs[arg1]->unk2C->unk2C = D_80171CF0[arg2 - 1]->unk0[1];
        return;
    }
    gProcDobjs[arg1]->unk30->unk28 = D_80171CF0[arg2 - 1]->unk4[arg3];
    gProcDobjs[arg1]->unk30->unk0 = D_80171CF0[arg2 - 1]->unk0[0];
    gProcDobjs[arg1]->unk30->unk2C = D_80171CF0[arg2 - 1]->unk0[1];
}
