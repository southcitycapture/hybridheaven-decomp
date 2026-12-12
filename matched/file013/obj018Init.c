#include "context.h"

struct obj018Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
};
struct obj018Init_StructB {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct obj018Init_StructC *unk30;
};
struct obj018Init_StructA {
    struct obj018Init_StructB *unk0;
    struct obj018Init_StructB *unk4;
    struct obj018Init_StructB *unk8;
};
struct obj018Init_Self {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void objSetDobjPosYaw(void *, s32, f32, f32, f32, s32);
extern u8 D_8017B7A0[], D_8017B850[], D_8017B8A0[];
extern f32 D_80249ABC, D_80249AC0, D_80249AC4, D_80249AC8, D_80249ACC, D_80249AD0;

extern u8 gSdataModelDobjDesc[];
void obj018Init(struct obj018Init_Self *arg0, struct obj018Init_StructA *arg1)
{
  f32 fs0;
  dobjCreateWrapper(arg0, gSdataModelDobjDesc);
  dobjCreateWrapper(arg0, gSdataModelDobjDesc);
  dobjCreateWrapper(arg0, gSdataModelDobjDesc);
  gobjCollectDobjs(arg0);
  fs0 = 676.3f;
  objSetDobjPosYaw(arg0, 0, fs0, 15.0f, 339.0f, 0);
  objSetDobjPosYaw(arg0, 1, fs0, 15.0f, 339.0f, 0);
  objSetDobjPosYaw(arg0, 2, fs0, 15.0f, 339.0f, 0);
  arg0->unk2C |= 0x20;
    arg1->unk0->unk24 = 0x80000600;
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = ((u32) D_8017B7A0) | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk18 = 0.0001f;
    arg1->unk0->unk30->unk1C = 0.0001f;
    arg1->unk0->unk30->unk20 = 0.0001f;
    arg1->unk0->unk30->unk4 = fs0;
    arg1->unk0->unk30->unk8 = 23.0f;
    arg1->unk0->unk30->unkC = 340.0f;
    arg1->unk0->unk30->unk10 = 0x1000;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x4100;
    arg1->unk4->unk30->unk30 = ((u32) D_8017B8A0) | 0x40000000;
    arg1->unk4->unk30->unk4C = 2;
  arg1->unk4->unk30->unk48 = 0;
  arg1->unk4->unk30->unk49 = 0xFF;
  arg1->unk4->unk30->unk4A = 0;
  arg1->unk4->unk30->unk18 = 0.0001f;
  arg1->unk4->unk30->unk1C = 0.0001f;
  arg1->unk4->unk30->unk20 = 0.0001f;
  arg1->unk4->unk30->unk4 = fs0;
  arg1->unk4->unk30->unk8 = 23.0f;
  arg1->unk4->unk30->unkC = 340.0f;
  arg1->unk4->unk30->unk10 = 0x1000;
  arg1->unk8->unk24 = 0x80000600;
  arg1->unk8->unk30->unk24 |= 0x100;
  arg1->unk8->unk30->unk30 = ((u32) D_8017B850) | 0x40000000;
  arg1->unk8->unk30->unk48 = 0;
  arg1->unk8->unk30->unk49 = 0xFF;
  arg1->unk8->unk30->unk4A = 0;
  arg1->unk8->unk30->unk4B = 0x30;
  arg1->unk8->unk30->unk4 = fs0;
  arg1->unk8->unk30->unk8 = 25.0f;
  arg1->unk8->unk30->unkC = 345.0f;
  objSetDobjKindModel(arg0, 2, 0x80, 5);
  gobjSetMidProc(arg0, obj018Main);
}
