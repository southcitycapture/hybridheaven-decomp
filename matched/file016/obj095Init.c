#include "context.h"
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern void gobjSetMidProc(void *arg0, void *arg1);

struct obj095Init_StructObj {
    u8 pad0[0x18];
    u32 unk18;
};
struct obj095Init_StructArg2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj095Init_StructArg1 {
    u8 pad0[0x30];
    struct obj095Init_StructArg2 *unk30;
};
struct obj095Init_StructArg0 {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x38 - 0x30];
    struct obj095Init_StructObj *unk38;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *arg0, s32 arg1);
extern void objSetDobjKindModel(void *arg0, s32 arg1, u32 arg2, s32 arg3);
extern void dobjSetPriority(void *arg0, u32 arg1);
extern s32 dobjFlagsToDisplayList(void *arg0);
extern void obj095Main();
extern u8 gSdataModelDobjDesc[];
extern s32 D_801BBCD0;

void obj095Init(void *arg0, void **arg1) {
    struct obj095Init_StructArg0 *a0 = (struct obj095Init_StructArg0 *) arg0;
    u32 temp_v0;
    u8 *b;

    if (D_801BBCD0 != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        a0->unk2C = a0->unk2C | 0x20;
        objSetDobjFromPlacement(arg0, 0);
        temp_v0 = a0->unk38->unk18;
        objSetDobjKindModel(arg0, 0, temp_v0 >> 0x10, temp_v0 & 0xFFFF);
        dobjSetPriority(*arg1, 0x80000C00);
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk24 = 0x13;
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        b = (u8 *) &gGameWork;
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4C = b[0xF32];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4D = b[0xF33];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4E = b[0xF34];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4F = b[0xF35];
        gobjSetMidProc(arg0, obj095Main);
    }
}
