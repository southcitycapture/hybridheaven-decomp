#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable();
extern void sndPlay2(s32);
s32 kugutuActorsReady(u64 arg0);                          /* extern */
typedef struct obj128Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9FadeIn_Struct0;
typedef struct obj128Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj128Model9FadeIn_Struct2;
typedef struct obj128Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj128Model9FadeIn_Struct2 *unk30;
} obj128Model9FadeIn_Struct1;
typedef struct obj128Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj128Model9FadeIn_Struct1 *unk18;
} obj128Model9FadeIn_Struct3;
void obj128Model9FadeIn(obj128Model9FadeIn_Struct0 *arg0, obj128Model9FadeIn_Struct3 *arg1);


typedef struct obj128Model9Setup_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj128Model9Setup_Struct2;

typedef struct obj128Model9Setup_Struct1 {
    u8 pad0[0x30];
    obj128Model9Setup_Struct2 *unk30;
} obj128Model9Setup_Struct1;

typedef struct obj128Model9Setup_Struct0 {
    u8 pad0[0x92];
    s16 unk92;
} obj128Model9Setup_Struct0;
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 D_8024F130[];
extern u8 D_8024F180[];
extern u8 D_8024F1E0[];

void obj128Model9Setup(obj128Model9Setup_Struct0 *arg0, obj128Model9Setup_Struct1 **arg1) {
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel(arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->unk30->unk24 |= 0x100;
        arg1[i]->unk30->unk30 = (s32)D_8024F130 | 0x40000000;
        arg1[i]->unk30->unk48 = 0;
        arg1[i]->unk30->unk49 = 0xFF;
        arg1[i]->unk30->unk4A = 0;
        arg1[i]->unk30->unk4B = 0x40;
        arg1[i]->unk30->unk4 = 705.0f;
        arg1[i]->unk30->unk8 = (i + 1) * 3;
        arg1[i]->unk30->unkC = -400.0f;
        arg1[i]->unk30->unk18 = 0.005f;
        arg1[i]->unk30->unk1C = 0.01f;
        arg1[i]->unk30->unk20 = 0.005f;
    }
    objSetDobjKindModel(arg0, 5, 9, 3);
    objTexAnimStart(arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->unk30->unk24 |= 0x300;
    arg1[5]->unk30->unk30 = (s32)D_8024F180 | 0x40000000;
    arg1[5]->unk30->unk48 = 0;
    arg1[5]->unk30->unk49 = 0xFF;
    arg1[5]->unk30->unk4A = 0;
    arg1[5]->unk30->unk4C = 0;
    arg1[5]->unk30->unk4D = 0xFF;
    arg1[5]->unk30->unk4E = 0;
    arg1[5]->unk30->unk4B = 0x80;
    arg1[5]->unk30->unk4 = 705.0f;
    arg1[5]->unk30->unk8 = 0.0f;
    arg1[5]->unk30->unkC = -400.0f;
    arg1[5]->unk30->unk18 = 0.0001f;
    arg1[5]->unk30->unk1C = 0.0f;
    arg1[5]->unk30->unk20 = 0.0001f;
    objSetDobjKindModel(arg0, 6, 9, 4);
    arg1[6]->unk30->unk24 |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->unk30->unk30 = (s32)D_8024F1E0 | 0x40000000;
    arg1[6]->unk30->unk48 = 0xFF;
    arg1[6]->unk30->unk49 = 0xFF;
    arg1[6]->unk30->unk4A = 0xFF;
    arg1[6]->unk30->unk4B = 0;
    arg1[6]->unk30->unk18 = 0.01f;
    arg1[6]->unk30->unk1C = 0.01f;
    arg1[6]->unk30->unk20 = 0.01f;
    arg1[6]->unk30->unk4 = 705.0f;
    arg1[6]->unk30->unk8 = 0.0f;
    arg1[6]->unk30->unkC = -400.0f;
    sndPlay2(0x233);
    arg0->unk92 = 20;
    gobjSetMidProc(arg0, obj128Model9FadeIn);
}
