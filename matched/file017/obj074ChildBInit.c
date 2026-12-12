#include "context.h"

extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void obj074ChildBWaitFlag132();
extern u8 gParticleSetupDl[];
extern f32 D_8025D02C;

void obj074ChildBInit(s32 arg0, obj074Init_Node **arg1) {
    obj074Init_V sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate((void *) arg0, &sp28);
    gobjCollectDobjs((void *) arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x4B2, 0);
    objTexAnimStartRoot(arg0, 0x4B2, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32) ((u32) &gParticleSetupDl | 0x40000000);
    (*arg1)->unk30->unk18 = 0.0500000007f;
    (*arg1)->unk30->unk1C = 0.0500000007f;
    (*arg1)->unk30->unk20 = 0.0500000007f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    gobjSetMidProc(arg0, obj074ChildBWaitFlag132);
}
