#include "context.h"

typedef struct func_802408F0_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802408F0_StructC;
typedef struct func_802408F0_StructD {
    u8 pad0[0x30];
    func_802408F0_StructC *unk30;
} func_802408F0_StructD;
typedef struct func_802408F0_StructE {
    u16 *unk0;
    s32 *unk4;
} func_802408F0_StructE;
typedef struct func_802408F0_StructB {
    u8 pad0[0x10];
    u32 unk10;
} func_802408F0_StructB;
typedef struct func_802408F0_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    func_802408F0_StructB *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
} func_802408F0_StructA;

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonDestruct(void *, s32);
extern s32 objStructStart(void *, void *);
extern void gobjSetPausable();
extern void obj025Main();
extern u8 gSdataModelDobjDesc[];
extern u8 gGameWork[];
extern s32 resSegToAddr();
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern func_802408F0_StructE *gKindTable[];

void func_802408F0(func_802408F0_StructA *arg0, func_802408F0_StructD **arg1) {
    func_802408F0_StructE *temp;

    gobjSetPausable();
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        objSetDobjOwnKindModel(arg0, 0, ((u32) arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        (*arg1)->unk30->unk18 = 1.0f;
        (*arg1)->unk30->unk1C = 1.0f;
        (*arg1)->unk30->unk20 = 1.0f;
        temp = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*temp->unk0, temp->unk4[((u32) arg0->unk38->unk10 >> 8) & 0xFF], gGameWork);
        arg0->unk2C = 0xC00;
        gobjSetMidProc(arg0, &obj025Main);
    }
}
