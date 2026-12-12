#include "context.h"
void obj078ChildEWaitFlag13C(s32 arg0, void **arg1);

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
typedef struct obj078ChildEInit_StructA {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildEInit_StructA;
typedef struct obj078ChildEInit_StructP {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj078ChildEInit_StructP;
typedef struct obj078ChildEInit_StructB {
    u8 pad0[0x2C];
    obj078ChildEInit_StructP *unk2C;
} obj078ChildEInit_StructB;
typedef struct obj078ChildEInit_StructG {
    u8 pad0[0xE0];
    obj078ChildEInit_StructB *unkE0;
} obj078ChildEInit_StructG;
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern f32 D_8025DC70;
extern f64 D_8025DC78;
extern u8 D_802599D0[];

void obj078ChildEInit(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1) {
    obj079Init_V sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk4 = ((obj078ChildEInit_StructG *)gGameWork)->unkE0->unk2C->unk4;
    (*arg1)->unk30->unk8 = ((obj078ChildEInit_StructG *)gGameWork)->unkE0->unk2C->unk8 + 0.1;
    (*arg1)->unk30->unkC = ((obj078ChildEInit_StructG *)gGameWork)->unkE0->unk2C->unkC;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.280000001f;
    (*arg1)->unk30->unk1C = 0.280000001f;
    (*arg1)->unk30->unk20 = 0.280000001f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xB4;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildEWaitFlag13C);
}
