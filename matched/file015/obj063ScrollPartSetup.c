#include "context.h"

extern void D_800058DC();
typedef struct obj063ScrollPartSetup_StructArg { u8 pad0[0x94]; f32 unk94; } obj063ScrollPartSetup_StructArg;

void obj063ScrollPartSetup(obj063ScrollPartSetup_StructArg *arg0, obj063Init_Mid **arg1) {
    obj063Init_Vec sp28;
    obj063Init_Sub *t;

    sp28 = gSdataModelDobjDesc;
    sp28.w[1] = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x294, 2);
    t = (*arg1)->unk30;
    t->unk24 |= 0x13;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
    (*arg1)->unk30->unk20 = 1.0f;
    t = (*arg1)->unk30;
    t->unk1C = t->unk20;
    (*arg1)->unk30->unk18 = t->unk20;
    (*arg1)->unk30->unk4 = -42.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 272.0f;
    (*arg1)->unk30->unk12 = 0;
    t = (*arg1)->unk30;
    t->unk24 |= 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    arg0->unk94 = 0.5f;
    D_800058DC(arg0, obj063ScrollPart, &gGameWork);
}
