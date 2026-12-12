#include "context.h"

struct obj098ChildSetup_StructInit {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj098ChildSetup_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj098ChildSetup_StructObj {
    u8 pad[0x30];
    struct obj098ChildSetup_StructData *unk30;
};
extern struct obj098ChildSetup_StructInit gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 evtFlagTest(s32 arg0);
extern void obj098ChildWaitPlayer(s32 arg0, s32 arg1);

void obj098ChildSetup(s32 arg0, struct obj098ChildSetup_StructObj **arg1) {
    struct obj098ChildSetup_StructInit sp20 = gSdataModelDobjDesc;

    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    if (evtFlagTest(0xBF) != 0) {
        objSetDobjKindModel((void *)arg0, 0, 0x3A0, 0xA);
    } else {
        objSetDobjKindModel((void *)arg0, 0, 0x3A0, 9);
    }
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    gobjSetMidProc(arg0, obj098ChildWaitPlayer);
}
