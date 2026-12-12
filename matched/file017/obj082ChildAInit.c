#include "context.h"
extern struct obj082LightsReset_Struct gGameWork;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void obj082ChildAEffects();
extern u8 gModelSetupDlOpa[];

struct obj082ChildAInit_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj082ChildAInit_Struct1 {
    u8 pad0[0x30];
    struct obj082ChildAInit_Struct2 *unk30;
};

struct obj082ChildAInit_Struct3 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

struct obj082ChildAInit_Struct0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

void obj082ChildAInit(struct obj082ChildAInit_Struct3 *arg0, struct obj082ChildAInit_Struct1 **arg1) {
    struct obj082ChildAInit_Struct0 sp20;

    sp20 = *(struct obj082ChildAInit_Struct0 *) gSdataModelDobjDesc;
    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x2FA, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x400;
    (*arg1)->unk30->unk30 = (s32) gModelSetupDlOpa | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk4C = *(u8 *) ((u8 *) &gGameWork + 0xF32);
    (*arg1)->unk30->unk4D = *(u8 *) ((u8 *) &gGameWork + 0xF33);
    (*arg1)->unk30->unk4E = *(u8 *) ((u8 *) &gGameWork + 0xF34);
    (*arg1)->unk30->unk4F = *(u8 *) ((u8 *) &gGameWork + 0xF35);
    gobjSetMidProc(arg0, (void *) obj082ChildAEffects);
}
