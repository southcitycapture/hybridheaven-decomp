#include "context.h"

typedef struct itemObjBox1Build_B {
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
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} itemObjBox1Build_B;

typedef struct itemObjBox1Build_A {
    u8 pad0[0x30];
    itemObjBox1Build_B *unk30;
} itemObjBox1Build_A;

typedef struct itemObjBox1Build_C {
    itemObjBox1Build_A *unk0;
    itemObjBox1Build_A *unk4;
} itemObjBox1Build_C;

typedef struct itemObjBox1Build_P {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x90 - 0x78];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[4];
    u8 *unkA4;
} itemObjBox1Build_P;

void itemObjBox1Build(itemObjBox1Build_P *arg0, itemObjBox1Build_C *arg1) {
    itemObjBox1Build_B *v;
    f32 f;
    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCD, 3);
    arg1->unk0->unk30->unk24 = 0x13;
    arg1->unk0->unk30->unk30 = dobjFlagsToDisplayList(arg1->unk0);
    arg1->unk0->unk30->unk20 = 1.0f;
    v = arg1->unk0->unk30;
    f = v->unk20;
    v->unk1C = f;
    arg1->unk0->unk30->unk18 = f;
    arg1->unk0->unk30->unk4 = arg0->unk90;
    arg1->unk0->unk30->unk8 = arg0->unk94;
    arg1->unk0->unk30->unkC = arg0->unk98;
    arg1->unk0->unk30->unk12 = arg0->unk9C;
    v = arg1->unk0->unk30;
    v->unk24 |= 0x400;
    arg1->unk0->unk30->unk4C = gGameWork.unkF32;
    arg1->unk0->unk30->unk4D = gGameWork.unkF33;
    arg1->unk0->unk30->unk4E = gGameWork.unkF34;
    arg1->unk0->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCD, 4);
    arg1->unk4->unk30->unk24 = 0x13;
    arg1->unk4->unk30->unk30 = dobjFlagsToDisplayList(arg1->unk4);
    arg1->unk4->unk30->unk20 = 1.0f;
    v = arg1->unk4->unk30;
    f = v->unk20;
    v->unk1C = f;
    arg1->unk4->unk30->unk18 = f;
    arg1->unk4->unk30->unk4 = arg0->unk90;
    arg1->unk4->unk30->unk8 = arg0->unk94;
    arg1->unk4->unk30->unkC = arg0->unk98;
    arg1->unk4->unk30->unk12 = arg0->unk9C;
    v = arg1->unk4->unk30;
    v->unk24 |= 0x400;
    arg1->unk4->unk30->unk4C = gGameWork.unkF32;
    arg1->unk4->unk30->unk4D = gGameWork.unkF33;
    arg1->unk4->unk30->unk4E = gGameWork.unkF34;
    arg1->unk4->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCD, 5);
    if (*arg0->unkA4 & 8) {
        arg0->unk9E = 2;
        arg1->unk4->unk30->unk8 = arg0->unk94 + 8.0f;
        arg0->unk74 = kindGetAddr(0xCD, 6);
    }
}
