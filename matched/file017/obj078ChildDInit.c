#include "common.h"
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj079Init_V;
extern obj079Init_V gSdataModelDobjDesc;
extern u8 D_802599D0[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
struct obj078ChildDWaitFlag139_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};
struct obj078ChildDWaitFlag139_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj078ChildDWaitFlag139_StructOuter {
    u8 pad0[0x30];
    struct obj078ChildDWaitFlag139_StructInner *unk30;
};
void obj078ChildDWaitFlag139(struct obj078ChildDWaitFlag139_StructArg0 *arg0, struct obj078ChildDWaitFlag139_StructOuter **arg1);

typedef struct obj078ChildDInit_In {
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
} obj078ChildDInit_In;
typedef struct obj078ChildDInit_Out {
    u8 pad0[0x30];
    obj078ChildDInit_In *unk30;
} obj078ChildDInit_Out;
typedef struct obj078ChildDInit_A0 {
    u8 pad0[0x90];
    s16 unk90;
} obj078ChildDInit_A0;

void obj078ChildDInit(obj078ChildDInit_A0 *arg0, obj078ChildDInit_Out **arg1) {
    obj079Init_V v;

    v = gSdataModelDobjDesc;
    v.b = 0x80000600;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x225, 1);
    objTexAnimStartRoot(arg0, 0x225, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk18 = 0.15f;
    (*arg1)->unk30->unk1C = 0.0001f;
    (*arg1)->unk30->unk20 = 0.15f;
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = -40.0f;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0x18;
    (*arg1)->unk30->unk4D = 0x2C;
    (*arg1)->unk30->unk4E = 0xFF;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildDWaitFlag139);
}
