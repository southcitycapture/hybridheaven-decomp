#include "common.h"
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj079Init_V;
extern obj079Init_V gSdataModelDobjDesc;
extern u8 gGameWork[];
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj077Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj077Main_Inner;


typedef struct obj078ChildFInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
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
} obj078ChildFInit_StructB;
typedef struct obj078ChildFInit_StructA {
    u8 pad0[0x30];
    obj078ChildFInit_StructB *unk30;
} obj078ChildFInit_StructA;
typedef struct obj078ChildFInit_Obj {
    u8 pad0[0x2C];
    obj077Main_Inner *unk2C;
} obj078ChildFInit_Obj;
typedef struct obj078ChildFInit_G {
    u8 pad0[0xE0];
    obj078ChildFInit_Obj *unkE0;
} obj078ChildFInit_G;
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern f32 D_8025DC80;
extern f32 D_8025DC84;
extern u8 D_802599D0[];
extern u8 obj078ChildFWaitFlag13C[];

void obj078ChildFInit(s32 arg0, obj078ChildFInit_StructA **arg1) {
    obj079Init_V sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B0, 0);
    objTexAnimStartRoot(arg0, 0x4B0, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 &= 0xFFF9FFFF;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk4 = ((obj078ChildFInit_G *)gGameWork)->unkE0->unk2C->unk4;
    (*arg1)->unk30->unk8 = ((obj078ChildFInit_G *)gGameWork)->unkE0->unk2C->unk8 - 2.0f;
    (*arg1)->unk30->unkC = ((obj078ChildFInit_G *)gGameWork)->unkE0->unk2C->unkC;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.006000000052154064f;
    (*arg1)->unk30->unk1C = 0.01600000075995922f;
    (*arg1)->unk30->unk20 = 0.006000000052154064f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xF0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0;
    gobjSetMidProc(arg0, obj078ChildFWaitFlag13C);
}
