#include "context.h"

typedef struct obj078ChildAInit_Struct {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[4];
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
} obj078ChildAInit_Struct;

typedef struct obj078ChildAInit_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj078ChildAInit_Inner;

typedef struct obj078ChildAInit_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078ChildAInit_Inner *unk30;
} obj078ChildAInit_Node;

typedef struct obj078ChildAInit_Args {
    obj078ChildAInit_Node *unk0;
    obj078ChildAInit_Node *unk4;
    obj078ChildAInit_Node *unk8;
} obj078ChildAInit_Args;

extern u8 gParticleSetupDl[];
extern u8 D_80259920[];
extern u8 D_80259978[];
extern f32 D_8025DBF8;
extern f32 D_8025DBFC;
extern f32 D_8025DC00;

extern void obj078ChildAPlayerAct3(void *arg0);
void obj078ChildAInit(obj078ChildAInit_Struct *arg0, obj078ChildAInit_Args *arg1) {
    f32 k;
    struct { s32 a[3]; } sp20;

    *(obj079Init_V *)&sp20 = gSdataModelDobjDesc;
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, &arg1->unk0->unk30->unk40, 0x375, 0);
    k = 0.0399999991f;
    arg1->unk0->unk30->unk24 |= 0x60300;
    arg1->unk0->unk30->unk30 = (u32)gParticleSetupDl | 0x40000000;
    arg1->unk0->unk30->unk18 = k;
    arg1->unk0->unk30->unk1C = k;
    arg1->unk0->unk30->unk20 = k;
    arg1->unk0->unk30->unk48 = 0xFF;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0xFF;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = 0x1A;
    arg1->unk0->unk30->unk4D = 0xFF;
    arg1->unk0->unk30->unk4E = 0x66;
    arg1->unk0->unk22 = 0;
    objSetDobjKindModel(arg0, 1, 0x4D9, 0);
    k = 0.00999999978f;
    arg1->unk4->unk30->unk24 |= 0x500;
    arg1->unk4->unk30->unk30 = (u32)D_80259920 | 0x40000000;
    arg1->unk4->unk30->unk18 = k;
    arg1->unk4->unk30->unk1C = k;
    arg1->unk4->unk30->unk20 = k;
    arg1->unk4->unk30->unk48 = 0;
    arg1->unk4->unk30->unk49 = 0;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk4B = 0xFF;
    arg1->unk4->unk30->unk4C = gGameWork[0xF32];
    arg1->unk4->unk30->unk4D = gGameWork[0xF33];
    arg1->unk4->unk30->unk4E = gGameWork[0xF34];
    arg1->unk4->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 2, 0x4D9, 0);
    k = 0.00999000017f;
    arg1->unk8->unk30->unk24 |= 0x100;
    arg1->unk8->unk30->unk30 = (u32)D_80259978 | 0x40000000;
    arg1->unk8->unk30->unk18 = k;
    arg1->unk8->unk30->unk1C = k;
    arg1->unk8->unk30->unk20 = k;
    arg1->unk8->unk30->unk48 = 0;
    arg1->unk8->unk30->unk49 = 0;
    arg1->unk8->unk30->unk4A = 0;
    arg1->unk8->unk30->unk4B = 0;
    arg1->unk8->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk98 = 0.0f;
    arg0->unk9C = 0.0f;
    arg0->unkA0 = 0.0f;
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, obj078ChildAPlayerAct3);
}
