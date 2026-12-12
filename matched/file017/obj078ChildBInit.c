#include "common.h"
#define HH_PASTE2(a, b) a##b
#define HH_PASTE(a, b) HH_PASTE2(a, b)
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj079Init_V;
extern obj079Init_V gSdataModelDobjDesc;
extern u8 *D_8025DE20;
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
typedef struct obj078ChildBFadeIn_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBFadeIn_StructB;
typedef struct obj078ChildBFadeIn_StructA {
    u8 pad0[0x30];
    obj078ChildBFadeIn_StructB *unk30;
} obj078ChildBFadeIn_StructA;
void obj078ChildBFadeIn(s32 arg0, obj078ChildBFadeIn_StructA **arg1);


typedef struct obj078ChildBInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBInit_StructB;
typedef struct obj078ChildBInit_StructA {
    u8 pad0[0x30];
    obj078ChildBInit_StructB *unk30;
} obj078ChildBInit_StructA;
typedef struct obj078ChildBInit_Obj {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildBInit_Obj;

extern u8 gParticleSetupDl[];
extern f32 D_8025DC48;

void obj078ChildBInit(obj078ChildBInit_Obj *arg0, obj078ChildBInit_StructA **arg1) {
    obj079Init_V sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)gParticleSetupDl | 0x40000000;
    (*arg1)->unk30->unk4 = *(f32 *)(D_8025DE20 + 0x98);
    (*arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->unk30->unkC = *(f32 *)(D_8025DE20 + 0xA0);
    (*arg1)->unk30->unk18 = 0.23999999463558197f;
    (*arg1)->unk30->unk1C = 0.23999999463558197f;
    (*arg1)->unk30->unk20 = 0.23999999463558197f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x1A;
    (*arg1)->unk30->unk4E = 0x40;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildBFadeIn, &D_8025DE20);
}
