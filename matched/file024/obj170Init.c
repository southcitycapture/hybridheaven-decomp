#include "common.h"
typedef struct obj170Init_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} obj170Init_Struct16;
extern obj170Init_Struct16 gSdataModelDobjDesc;
extern u8 gGameWork[];
typedef struct obj170Init_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj170Init_Arg20;
extern obj170Init_Arg20 D_801CD114;
extern u8 D_801CFD70;
extern void (*D_801CCB04)(void *, s32, u8);
extern void *D_801CFD78[];
extern u8 D_801CFDB0[];
extern s32 D_801CFDB8[];
extern void *gobjCreateChild(s32, void *);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
typedef struct obj170Init_Ret {
    u8 pad[0x90];
    u8 unk90;
} obj170Init_Ret;
extern obj170Init_Ret *objCreate(s32, obj170Init_Arg20, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
typedef struct obj170Init_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} obj170Init_Obj30;
typedef struct obj170Init_Obj {
    u8 pad[0x30];
    obj170Init_Obj30 *unk30;
} obj170Init_Obj;
void obj170Main(void *arg0, s32 arg1);


typedef struct obj170Init_Copy16 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj170Init_Copy16;

typedef struct obj170Init_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    obj170Init_Copy16 unk8;
    u8 pad18[4];
    f32 unk1C;
    u8 pad20[8];
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj170Init_Inner;

typedef struct obj170Init_Mid {
    u8 pad[0x2C];
    obj170Init_Inner *unk2C;
} obj170Init_Mid;

typedef struct obj170Init_Glob {
    u8 pad[0x3C];
    s32 unk3C;
    u8 pad40[0x28C - 0x40];
    obj170Init_Mid *unk28C[2];
} obj170Init_Glob;
extern s32 mainIsHiRes(s32);
extern void sndPlayMusic(s32);
extern s32 camera_create(u16);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern u8 battleModeCountCreatures(u8);
extern obj170Init_Struct16 gNdataModelDobjDesc;
extern u8 D_801CCBB0[];
extern u8 D_801CCBF8[];
extern u8 D_801CCD10[];
extern obj170Init_Copy16 D_801CCF28[];
extern obj170Init_Copy16 D_801CCF48[];
extern u8 D_801CD100[];
extern u8 D_801CD150[];
extern u8 D_801CFDA8[];

void obj170Init(s32 arg0, obj170Init_Obj **arg1) {
    s32 n;
    obj170Init_Struct16 sp7C;
    obj170Init_Struct16 sp6C;
    s16 sp6A;
    u8 i;
    u8 idx;
    s8 v;
    obj170Init_Ret *r;

    sp7C = gNdataModelDobjDesc;
    sp6C = gSdataModelDobjDesc;
    sndPlayMusic(0x5C);
    for (i = 0; i < 2; i++) {
        D_801CFDB0[i] = battleModeCountCreatures(i);
        D_801CFDA8[i] = 0;
        D_801CFDB8[i] = 0;
    }
    camera_create(0x10);
    camera_create(0x2000);
    camera_create(0x4000);
    camera_create(0x200);
    sp6C.unk4 = -3;
    sp6C.unk8 = 0x2000;
    dobjCreate(arg0, &sp6C);
    gobjCollectDobjs(arg0);
    arg1[0]->unk30->unk30 = (s32)D_801CCBB0;
    sp6C.unk4 = -3;
    sp6C.unk8 = 0x4000;
    dobjCreate(arg0, &sp6C);
    gobjCollectDobjs(arg0);
    arg1[1]->unk30->unk30 = (s32)D_801CCBF8;
    for (i = 0; i < 2; i++) {
        v = i * 2 - 1;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk0 = (f64)(v * 70 + 160) - 60.0;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk2 = 20;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk4 = ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk0 + 120;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk6 = ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk2 + 100;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk30 = v * 25 + 100;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk34 = 6.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk38 = 25.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk3C = 100.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk40 = 16.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk44 = 0.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk1C = 40.0f;
        ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk28 = 50.0f;
        if (mainIsHiRes(i) != 0) {
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk0 *= 2;
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk2 *= 2;
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk4 *= 2;
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk6 *= 2;
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk8 = D_801CCF48[i];
        } else {
            ((obj170Init_Glob *)gGameWork)->unk28C[(s32)i]->unk2C->unk8 = D_801CCF28[i];
        }
    }
    for (i = 0; i < 2; i++) {
        D_801CFD78[i] = gobjCreateChild(arg0, D_801CD100);
        if (D_801CFD78[i] != NULL) {
            ((obj170Init_Ret *)D_801CFD78[i])->unk90 = i;
        }
    }
    for (i = 0; i < 2; i++) {
        r = (obj170Init_Ret *)objCreate(((obj170Init_Glob *)gGameWork)->unk3C, D_801CD114, 3);
        if (r != NULL) {
            r->unk90 = i;
        }
    }
    for (i = 0; i < 4; i++) {
        (&D_801CFD70)[i] = 0;
    }
    gobjCreateChild(arg0, D_801CD150);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0x90, 0x19, 0x20, 0x20, 0, 0, 0xFF, 0x229, 0xC);
    gobjSetLastDobjColors(arg0, 1, 0x1B);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0x7A, 0x28, 0x10, 0x10, 0, 0, 0xFF, 0x229, 0xA);
    gobjSetLastDobjColors(arg0, 1, 3);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0xB6, 0x28, 0x10, 0x10, 0, 0, 0xFF, 0x229, 0xB);
    gobjSetLastDobjColors(arg0, 1, 0xD);
    sp6C.unk8 = 0x10;
    dobjCreate(arg0, &sp6C);
    n = gobjCollectDobjs(arg0) - 1;
    idx = n;
    objSetDobjKindModel(arg0, idx, 0x229, 2);
    arg1[idx]->unk30->unk24 = 0x101;
    arg1[idx]->unk30->unk30 = (s32)D_801CCD10 | 0x40000000;
    arg1[idx]->unk30->unk4 = 160.0f;
    arg1[idx]->unk30->unk8 = 120.0f;
    arg1[idx]->unk30->unkC = -20.0f;
    arg1[idx]->unk30->unk10 = 0x1000;
    arg1[idx]->unk30->unk18 = 3.0f;
    arg1[idx]->unk30->unk1C = 3.0f;
    arg1[idx]->unk30->unk20 = 3.0f;
    dobjSetRGBA(arg1[idx], 0, 0, 0, 0);
    gobjSetMidProc(arg0, obj170Main);
}
