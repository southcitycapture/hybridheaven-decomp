#include "common.h"

struct obj181Init_Struct2 {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct obj181Init_Struct1 {
    u8 pad[0x30];
    struct obj181Init_Struct2 *unk30;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void dobjSetPriority(void *, u32);
extern void gobjSetMidProc(s32, void *);
extern u8 gSdataModelDobjDesc[];
extern s16 D_801CFE00;
extern s8 D_801CFE02;
extern s8 D_801CFE03;
extern void obj181Main();

void obj181Init(s32 arg0, struct obj181Init_Struct1 **arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjKindModel(arg0, 0, 0xE8, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    D_801CFE03 = 0;
    D_801CFE00 = 0;
    D_801CFE02 = 0;
    gobjSetMidProc(arg0, obj181Main);
}
