#include "common.h"
extern u8 gSdataModelDobjDesc[];
extern u8 gGameWork[];
extern void (*D_8021793C[])();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);


struct itemObjBox0Build_StructModel {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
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
};
struct itemObjBox0Build_StructObj {
    u8 pad0[0x30];
    struct itemObjBox0Build_StructModel *unk30;
};
struct itemObjBox0Build_StructActor {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[4];
    u8 *unkA4;
};
extern f64 D_80219608;
extern s32 dobjFlagsToDisplayList(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 kindGetAddr(s32, s32);
extern void sndPlay();

void itemObjBox0Build(struct itemObjBox0Build_StructActor *arg0, struct itemObjBox0Build_StructObj **arg1) {
    struct itemObjBox0Build_StructModel *v;

    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCD, 0);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    v = arg1[0]->unk30;
    v->unk1C = v->unk20;
    arg1[0]->unk30->unk18 = v->unk20;
    arg1[0]->unk30->unk4 = arg0->unk90;
    arg1[0]->unk30->unk8 = arg0->unk94;
    arg1[0]->unk30->unkC = arg0->unk98;
    arg1[0]->unk30->unk12 = arg0->unk9C;
    v = arg1[0]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[0]->unk30->unk4C = gGameWork.unkF32;
    arg1[0]->unk30->unk4D = gGameWork.unkF33;
    arg1[0]->unk30->unk4E = gGameWork.unkF34;
    arg1[0]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCD, 1);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    v = arg1[1]->unk30;
    v->unk1C = v->unk20;
    arg1[1]->unk30->unk18 = v->unk20;
    arg1[1]->unk30->unk4 = mathSinTbl13(arg0->unk9C + 0x800) * 3.0f + arg0->unk90;
    arg1[1]->unk30->unk8 = arg0->unk94 + 3.0f;
    arg1[1]->unk30->unkC = mathCosTbl13(arg0->unk9C + 0x800) * 3.0f + arg0->unk98;
    arg1[1]->unk30->unk12 = (s16)(arg0->unk9C + 0x800) & 0x1FFF;
    v = arg1[1]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[1]->unk30->unk4C = gGameWork.unkF32;
    arg1[1]->unk30->unk4D = gGameWork.unkF33;
    arg1[1]->unk30->unk4E = gGameWork.unkF34;
    arg1[1]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 2, 0xCD, 1);
    arg1[2]->unk30->unk24 = 0x13;
    arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
    arg1[2]->unk30->unk20 = 1.0f;
    v = arg1[2]->unk30;
    v->unk1C = v->unk20;
    arg1[2]->unk30->unk18 = v->unk20;
    arg1[2]->unk30->unk4 = mathSinTbl13(arg0->unk9C - 0x800) * 3.0f + arg0->unk90;
    arg1[2]->unk30->unk8 = arg0->unk94 + 3.0f;
    arg1[2]->unk30->unkC = mathCosTbl13(arg0->unk9C - 0x800) * 3.0f + arg0->unk98;
    arg1[2]->unk30->unk12 = (s16)(arg0->unk9C - 0x800) & 0x1FFF;
    v = arg1[2]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[2]->unk30->unk4C = gGameWork.unkF32;
    arg1[2]->unk30->unk4D = gGameWork.unkF33;
    arg1[2]->unk30->unk4E = gGameWork.unkF34;
    arg1[2]->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCD, 2);
    if (*arg0->unkA4 & 8) {
        f64 d = 1.3;
        arg0->unk9E = 2;
        arg1[1]->unk30->unk8 = (f64)(arg0->unk94 + 3.0f) + d;
        arg1[1]->unk30->unk10 = 0xE38;
        arg1[2]->unk30->unk8 = (f64)(arg0->unk94 + 3.0f) + d;
        arg1[2]->unk30->unk10 = 0xE38;
    }
}
