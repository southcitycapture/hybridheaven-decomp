#include "context.h"

typedef struct obj147Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj147Init_StructB;

typedef struct obj147Init_StructA {
    u8 pad0[0x30];
    obj147Init_StructB *unk30;
} obj147Init_StructA;

typedef struct obj147Init_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
} obj147Init_Struct38;

typedef struct obj147Init_Arg0 {
    u8 pad0[0x38];
    obj147Init_Struct38 *unk38;
} obj147Init_Arg0;

extern void gobjSetPausable();
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void dobjSetPriority(void *, u32);
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern void obj147Main();

void obj147Init(obj147Init_Arg0 *arg0, obj147Init_StructA **arg1) {
    f32 temp_fv0;
    obj147Init_StructB *temp_v0;

    gobjSetPausable();
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = gGameWork.pad1[0xF32 - 0xF26];
    (*arg1)->unk30->unk4D = gGameWork.pad1[0xF33 - 0xF26];
    (*arg1)->unk30->unk4E = gGameWork.pad1[0xF34 - 0xF26];
    (*arg1)->unk30->unk4F = gGameWork.pad1[0xF35 - 0xF26];
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc((s32) arg0, obj147Main);
}
