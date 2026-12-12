#include "common.h"
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj079Init_V;
extern obj079Init_V gSdataModelDobjDesc;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);


typedef struct obj078ChildCInit_StructI {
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
} obj078ChildCInit_StructI;
typedef struct obj078ChildCInit_StructN {
    u8 pad0[0x30];
    obj078ChildCInit_StructI *unk30;
} obj078ChildCInit_StructN;
typedef struct obj078ChildCInit_StructA { obj078ChildCInit_StructN *unk0; } obj078ChildCInit_StructA;
typedef struct obj078ChildCInit_StructV { s32 w[4]; } obj078ChildCInit_StructV;
typedef struct obj078ChildCInit_StructC { u8 pad0[0x90]; u16 unk90; } obj078ChildCInit_StructC;

extern u8 D_802599D0[];
extern f32 D_8025DC4C;
extern f32 D_8025DC50;
extern void obj078ChildCWaitFlag138();
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);

void obj078ChildCInit(obj078ChildCInit_StructC *arg0, obj078ChildCInit_StructA *arg1)
{
  obj079Init_V sp28;
  sp28 = gSdataModelDobjDesc;
  sp28.b = 0x80000300;
  dobjCreate(arg0, &sp28);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0x4B0, 0);
  objTexAnimStartRoot(arg0, 0x4B0, 1, 1.0f, 1);
  {
    arg1->unk0->unk30->unk24 |= 0x300;
    arg1->unk0->unk30->unk30 = ((u32) D_802599D0) | 0x40000000;
    arg1->unk0->unk30->unk4 = 0.0f;
    arg1->unk0->unk30->unk8 = 26.0f;
    arg1->unk0->unk30->unkC = 0.0f;
    arg1->unk0->unk30->unk18 = 0.01f;
    arg1->unk0->unk30->unk1C = 0.0149999997f;
    arg1->unk0->unk30->unk20 = 0.01f;
  }
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0xFF;
  arg1->unk0->unk30->unk4A = 0xFF;
  arg1->unk0->unk30->unk4B = 0xFF;
  arg1->unk0->unk30->unk4C = 0xFF;
  arg1->unk0->unk30->unk4D = 0xFF;
  arg1->unk0->unk30->unk4E = 0;
  arg0->unk90 = 0;
  gobjSetMidProc(arg0, obj078ChildCWaitFlag138);
}
