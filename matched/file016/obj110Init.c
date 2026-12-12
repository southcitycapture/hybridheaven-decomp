#include "common.h"

extern u8 objCommonDestruct[];
extern u8 obj110Main[];
extern u8 D_80249AB8[];

s32 objStructStart(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void objSetDobjKindModel(void *, s32, s32, s32);
void gobjSetMidProc(void *, void *);

typedef struct obj110Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
} obj110Init_Struct2;

typedef struct obj110Init_Struct1 {
    u8 pad0[0x30];
    obj110Init_Struct2 *unk30;
} obj110Init_Struct1;

typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;

extern obj110Init_Struct3 gSdataModelDobjDesc;

extern s32 motionModelInheritDestruct(void *, void *);

typedef struct obj110Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj110Init_Arg0;

void obj110Init(obj110Init_Arg0 *arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct3 sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = gSdataModelDobjDesc;
        sp20.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39E, 4);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) D_80249AB8 | 0x40000000;
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj110Main);
    }
}
