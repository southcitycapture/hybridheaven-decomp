#include "context.h"

typedef struct itemObjBox2Build_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} itemObjBox2Build_StructX;

typedef struct itemObjBox2Build_StructO {
    u8 pad0[0x30];
    itemObjBox2Build_StructX *unk30;
} itemObjBox2Build_StructO;

typedef struct itemObjBox2Build_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} itemObjBox2Build_StructA;

typedef struct itemObjBox2Build_StructS {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} itemObjBox2Build_StructS;


extern s32 dobjFlagsToDisplayList(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 kindGetAddr(s32, s32);
extern void kindGetSegAddr(void *, void *, s32, s32);
extern itemObjBox2Build_StructD gGameWork;

void itemObjBox2Build(itemObjBox2Build_StructA *arg0, itemObjBox2Build_StructO **arg1) {
    itemObjBox2Build_StructS s;

    s = *(itemObjBox2Build_StructS *)gSdataModelDobjDesc;
    s.unk4 = 0x80000C00;
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCE, 4);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk4 = arg0->unk90;
    arg1[0]->unk30->unk8 = arg0->unk94;
    arg1[0]->unk30->unkC = arg0->unk98;
    arg1[0]->unk30->unk12 = arg0->unk9C;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork.unkF32;
    arg1[0]->unk30->unk4D = gGameWork.unkF33;
    arg1[0]->unk30->unk4E = gGameWork.unkF34;
    arg1[0]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCE, 5);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk4 = arg0->unk90;
    arg1[1]->unk30->unk8 = arg0->unk94;
    arg1[1]->unk30->unkC = arg0->unk98;
    arg1[1]->unk30->unk12 = arg0->unk9C;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork.unkF32;
    arg1[1]->unk30->unk4D = gGameWork.unkF33;
    arg1[1]->unk30->unk4E = gGameWork.unkF34;
    arg1[1]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 2, 0xCE, 6);
    kindGetSegAddr(arg0, (u8 *)arg1[2]->unk30 + 0x40, 0xCE, 9);
    arg1[2]->unk30->unk24 = 0x13;
    arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
    arg1[2]->unk30->unk20 = 1.0f;
    arg1[2]->unk30->unk18 = arg1[2]->unk30->unk1C = arg1[2]->unk30->unk20;
    arg1[2]->unk30->unk4 = arg0->unk90 - 2.0 * mathSinTbl13(arg0->unk9C);
    arg1[2]->unk30->unk8 = arg0->unk94;
    arg1[2]->unk30->unkC = arg0->unk98 - 2.0 * mathCosTbl13(arg0->unk9C);
    arg1[2]->unk30->unk12 = arg0->unk9C;
    arg1[2]->unk30->unk24 |= 0x400;
    arg1[2]->unk30->unk4C = gGameWork.unkF32;
    arg1[2]->unk30->unk4D = gGameWork.unkF33;
    arg1[2]->unk30->unk4E = gGameWork.unkF34;
    arg1[2]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 3, 0xCE, 7);
    arg1[3]->unk30->unk24 = 0x13;
    arg1[3]->unk30->unk30 = dobjFlagsToDisplayList(arg1[3]);
    arg1[3]->unk30->unk20 = 1.0f;
    arg1[3]->unk30->unk18 = arg1[3]->unk30->unk1C = arg1[3]->unk30->unk20;
    arg1[3]->unk30->unk4 = arg0->unk90;
    arg1[3]->unk30->unk8 = arg0->unk94;
    arg1[3]->unk30->unkC = arg0->unk98;
    arg1[3]->unk30->unk12 = arg0->unk9C;
    arg1[3]->unk30->unk24 |= 0x400;
    arg1[3]->unk30->unk4C = gGameWork.unkF32;
    arg1[3]->unk30->unk4D = gGameWork.unkF33;
    arg1[3]->unk30->unk4E = gGameWork.unkF34;
    arg1[3]->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCE, 8);
}
