#include "context.h"
extern void gobjSetMidProc(void *, void *);
struct obj044MovePlayer_StructObj2C {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    u16 unk12;
};
struct obj044MovePlayer_StructObj1 {
    u8 pad0[0x2C];
    struct obj044MovePlayer_StructObj2C *unk2C;
};
struct obj044MovePlayer_StructBBBF0 {
    u8 pad0[0xE0];
    struct obj044MovePlayer_StructObj1 *unkE0;
};
extern struct obj044MovePlayer_StructBBBF0 gGameWork;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 gSdataModelDobjDesc[];

struct obj044Init_StructGlobal {
    u8 pad0[0xE0];
    void *unkE0;
    u8 pad1[0xF32 - 0xE4];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};

struct obj044Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    u16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad3[0x8];
    s32 unk30;
    u8 pad4[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj044Init_StructA {
    u8 pad0[0x30];
    struct obj044Init_StructB *unk30;
};

extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void obj044Main();

void obj044Init(s32 arg0, struct obj044Init_StructA **arg1) {
    f32 temp_fv0;
    struct obj044Init_StructB *temp_v1;

    if (((struct obj044Init_StructGlobal *)&gGameWork)->unkE0 != 0) {
        dobjCreate((void *)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((void *)arg0);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF32;
        (*arg1)->unk30->unk4D = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF33;
        (*arg1)->unk30->unk4E = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF34;
        (*arg1)->unk30->unk4F = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF35;
        (*arg1)->unk30->unk20 = 1.0f;
        temp_v1 = (*arg1)->unk30;
        temp_fv0 = temp_v1->unk20;
        temp_v1->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        objSetDobjKindModel(arg0, 0, 0x23A, 2);
        (*arg1)->unk30->unk4 = 35.0f;
        (*arg1)->unk30->unk8 = 5.0f;
        (*arg1)->unk30->unkC = 310.0f;
        (*arg1)->unk30->unk12 = 0;
        gobjSetMidProc((void *)arg0, (void *)obj044Main);
    }
}
