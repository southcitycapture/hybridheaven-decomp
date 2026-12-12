#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 evtFlagTest(s32);
extern u8 obj058Actor30Message3[];
extern void obj058Actor30Message7(void *, s32);
extern void obj063Actor30Message3(void *, s32);

typedef struct obj048Main_StructSub {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C, unk4D, unk4E, unk4F;
} obj048Main_StructSub;
typedef struct obj048Main_StructNode {
    u8 pad0[0x30];
    obj048Main_StructSub *unk30;
} obj048Main_StructNode;

typedef struct obj048Main_Vec { s32 w[4]; } obj048Main_Vec;
extern obj048Main_Vec B_80164F40;
extern void obj048WaitPlayer();

void obj048Main(void *arg0, obj048Main_StructNode **arg1) {
    obj048Main_Vec sp28 = B_80164F40;

    sp28.w[1] = 0x80000C00;
    dobjCreate(arg0, &sp28);
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x286, 0);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk4 = 50.0f;
    arg1[0]->unk30->unk8 = 5.0f;
    arg1[0]->unk30->unkC = 444.0f;
    arg1[0]->unk30->unk12 = 0;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x286, 1);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk4 = 50.0f;
    arg1[1]->unk30->unk8 = 5.0f;
    arg1[1]->unk30->unkC = 444.0f;
    arg1[1]->unk30->unk12 = 0;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork[0xF32];
    arg1[1]->unk30->unk4D = gGameWork[0xF33];
    arg1[1]->unk30->unk4E = gGameWork[0xF34];
    arg1[1]->unk30->unk4F = gGameWork[0xF35];
    if (evtFlagTest(0x6F)) {
        arg1[0]->unk30->unk12 = -0x800;
        arg1[1]->unk30->unk12 = 0x800;
    }
    gobjSetMidProc(arg0, obj048WaitPlayer);
}
