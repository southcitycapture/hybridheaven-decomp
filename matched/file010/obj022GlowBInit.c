#include "context.h"

struct obj022GlowBInit_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4B - 0x34];
    u8 unk4B;
};
struct obj022GlowBInit_A {
    u8 pad0[0x24];
    struct obj022GlowBInit_A *unk24;
    u8 pad28[8];
    struct obj022GlowBInit_B *unk30;
    u8 pad34[0x72 - 0x34];
    u16 unk72;
};
extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern u8 D_80216F98[];
struct obj022GlowBIdle_Struct;
void obj022GlowBIdle(struct obj022GlowBIdle_Struct *arg0, s32 arg1);

void obj022GlowBInit(struct obj022GlowBInit_A *arg0, struct obj022GlowBInit_A **arg1) {
    struct obj120Init_Local sp20;

    sp20 = gSdataModelDobjDesc;
    if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk72, 0x227) != 0) {
        gobjSetPausable(arg0);
        sp20.unk4 = 0x800002FF;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((s32)arg0, 0, 0x227, 2);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (u32)D_80216F98 | 0x40000000;
        (*arg1)->unk30->unk4 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk8;
        (*arg1)->unk30->unkC = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unkC;
        (*arg1)->unk30->unk18 = 0.008f;
        (*arg1)->unk30->unk1C = (0.03f);
        (*arg1)->unk30->unk20 = 0.008f;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk12;
        (*arg1)->unk30->unk14 = 0;
        (*arg1)->unk30->unk4B = 0;
        gobjSetMidProc((s32)arg0, obj022GlowBIdle);
    }
}
