#include "context.h"

typedef struct obj066Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
} obj066Init_StructB;

typedef struct obj066Init_StructA {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj066Init_StructB *unk30;
} obj066Init_StructA;

typedef struct obj066Init_Arg0 {
    u8 pad[0x3C];
    s16 unk3C;
} obj066Init_Arg0;

extern void gobjSetMidProc(void *, void *);
void obj066Idle(s32 arg0, s32 arg1);
void obj066WaitFlag7C(void *arg0, void **arg1);
extern s32 objStructStart(void *, void *);
extern u8 objCommonDestruct[];
typedef struct obj066Init_Struct4 {
    s32 w[4];
} obj066Init_Struct4;
extern obj066Init_Struct4 gSdataModelDobjDesc;
extern u8 gModelSetupDlOpa[];
extern u8 D_801BC3D8[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);

void obj066Init(obj066Init_Arg0 *arg0, obj066Init_StructA **arg1) {
    obj066Init_Struct4 sp;
    obj066Init_StructB *tb;
    f32 t;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x7D) != 0) {
            gobjSetMidProc(arg0, obj066Idle);
            return;
        }
        sp = gSdataModelDobjDesc;
        sp.w[1] = 0x80000C00;
        dobjCreate(arg0, &sp);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x260, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 1.0f;
        tb = (*arg1)->unk30;
        t = tb->unk20;
        tb->unk1C = t;
        (*arg1)->unk30->unk18 = t;
        (*arg1)->unk30->unk4 = -600.0f;
        (*arg1)->unk30->unk8 = 0.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk12 = 0;
        (*arg1)->unk22 = 0;
        arg0->unk3C = 0;
        D_801BC3D8[0x3BA] = 1;
        gobjSetMidProc(arg0, obj066WaitFlag7C);
    }
}
