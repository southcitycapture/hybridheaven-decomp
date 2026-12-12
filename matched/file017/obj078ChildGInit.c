#include "common.h"
#define obj078Sound_Node obj078ChildGInit_NodeQ
#define obj078Sound_Args obj078ChildGInit_ArgsQ
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj079Init_V;
extern obj079Init_V gSdataModelDobjDesc;
extern u8 gParticleSetupDl[];
extern u8 *D_8025DE20;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
typedef struct { u8 pad[0x28]; } obj078Sound_Args;
typedef struct { u8 pad[0x28]; } obj078Sound_Node;
typedef struct obj078ChildEInit_StructA {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildEInit_StructA;
typedef struct obj078ChildEInit_StructI {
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
} obj078ChildEInit_StructI;
typedef struct obj078ChildEInit_StructM {
    u8 pad0[0x30];
    obj078ChildEInit_StructI *unk30;
} obj078ChildEInit_StructM;
void obj078ChildGGrow(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1);

extern void gobjSetMidProc();

typedef struct obj078ChildGInit_StructI {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[8];
    f32 f18; f32 f1C; f32 f20; u32 w24; u8 pad28[8];
    u32 w30; u8 pad34[0x14]; u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj078ChildGInit_StructI;
typedef struct obj078ChildGInit_StructM {
    u8 pad[0x30]; obj078ChildGInit_StructI *p30;
} obj078ChildGInit_StructM;

void obj078ChildGInit(void *arg0, obj078ChildGInit_StructM **arg1) {
    obj079Init_V v;

    v = gSdataModelDobjDesc;
    v.b = 0x80000300;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 1, 7, 1.0f, 1);
    (*arg1)->p30->w24 |= 0x60300;
    (*arg1)->p30->w30 = (u32)gParticleSetupDl | 0x40000000;
    (*arg1)->p30->f4 = *(f32 *)(D_8025DE20 + 0x98);
    (*arg1)->p30->f8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->p30->fC = *(f32 *)(D_8025DE20 + 0xA0);
    (*arg1)->p30->f18 = 0.001f;
    (*arg1)->p30->f1C = 0.001f;
    (*arg1)->p30->f20 = 0.001f;
    (*arg1)->p30->b48 = 0xFF;
    (*arg1)->p30->b49 = 0xFF;
    (*arg1)->p30->b4A = 0xFF;
    (*arg1)->p30->b4B = 0;
    (*arg1)->p30->b4C = 0xFF;
    (*arg1)->p30->b4D = 0;
    (*arg1)->p30->b4E = 0;
    gobjSetMidProc(arg0, obj078ChildGGrow, &D_8025DE20);
}
