#include "context.h"
void obj120Main(s32 arg0, s32 arg1);
extern s32 D_802170B0;
void obj120Release(s32 arg0, s32 arg1);

struct obj120Init_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj120Init_Obj {
    u8 pad0[0x10];
    s32 unk10;
};
struct obj120Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj120Init_Outer {
    u8 pad0[0x30];
    struct obj120Init_Inner *unk30;
};

extern struct obj120Init_Local gSdataModelDobjDesc;
extern u8 gGameWork[];
extern s32 dobjFlagsToDisplayList(void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 objStructStart(void *, void *);
extern void objSetDobjOwnKindModel(void *, s32, s32);

void obj120Init(struct obj120Init_Obj *arg0, struct obj120Init_Outer **arg1) {
    struct obj120Init_Local sp28;
    f32 fv;
    s32 r;

    sp28 = gSdataModelDobjDesc;
    D_802170B0 = (s32) arg0;
    arg0->unk10 = 2;
    if (objStructStart(arg0, &obj120Release) != 0) {
        gobjSetPausable(arg0);
        sp28.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        objSetDobjOwnKindModel(arg0, 0, 0);
        (*arg1)->unk30->unk24 = 0x15;
        r = dobjFlagsToDisplayList(*arg1);
        fv = (0.01f);
        (*arg1)->unk30->unk30 = r;
        (*arg1)->unk30->unk18 = fv;
        (*arg1)->unk30->unk1C = fv;
        (*arg1)->unk30->unk20 = fv;
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        gobjSetMidProc((s32) arg0, &obj120Main);
    }
}
