#include "context.h"
extern void demoSoundPlay(s32 a0);
typedef struct demo16Cut0Task3Thread0Act3_Struct3 {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task3Thread0Act3_Struct3;
typedef struct demo16Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread0Act3_Struct3 *unk30;
} demo16Cut0Task3Thread0Act3_Struct2;
typedef struct demo16Cut0Task3Thread0Act3_Struct1 {
    demo16Cut0Task3Thread0Act3_Struct2 *unk0;
} demo16Cut0Task3Thread0Act3_Struct1;
extern demo16Cut0Task3Thread0Act3_Struct1 *gDemoMeshDobjs;

typedef struct demo16Cut0Task3Thread0Act1_Struct1 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo16Cut0Task3Thread0Act1_Struct1;
typedef struct demo16Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread0Act1_Struct1 *unk30;
} demo16Cut0Task3Thread0Act1_Struct2;
typedef struct demo16Cut0Task3Thread0Act1_Struct3 {
    demo16Cut0Task3Thread0Act1_Struct2 *a[4];
} demo16Cut0Task3Thread0Act1_Struct3;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
extern u8 gDemoLitAddPrimDl[];
extern u8 D_801E4E2C[];

s32 demo16Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_801E4E2C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x264, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x449, 0);
#define S(n) ((demo16Cut0Task3Thread0Act1_Struct3 *)gDemoMeshDobjs)->a[n]->unk30
    S(0)->unk4 = 0.0f;
    S(0)->unk8 = -32.0f;
    S(0)->unkC = -200.0f;
    S(0)->unk12 = 0;
    S(0)->unk18 = 1.0f;
    S(0)->unk1C = 1.0f;
    S(0)->unk20 = 1.0f;
    S(1)->unk4 = 0.0f;
    S(1)->unk8 = -32.0f;
    S(1)->unkC = -200.0f;
    S(1)->unk12 = 0;
    S(1)->unk18 = 1.0f;
    S(1)->unk1C = 1.0f;
    S(1)->unk20 = 1.0f;
    S(1)->unk30 = (s32)gDemoLitAddPrimDl | 0x40000000;
    S(1)->unk24 = 0x100;
    S(1)->unk48 = 0;
    S(1)->unk49 = 0;
    S(1)->unk4A = 0;
    S(1)->unk4B = 0xFF;
    S(2)->unk4 = 0.0f;
    S(2)->unk8 = 0.0f;
    S(2)->unkC = -200.0f;
    S(2)->unk12 = 0;
    S(2)->unk18 = 1.0f;
    S(2)->unk1C = 1.0f;
    S(2)->unk20 = 1.0f;
    S(3)->unk4 = 0.0f;
    S(3)->unk8 = 0.0f;
    S(3)->unkC = 0.0f;
    S(3)->unk12 = 0;
    S(3)->unk18 = 1.0f;
    S(3)->unk1C = 1.0f;
    S(3)->unk20 = 1.0f;
    demoSoundPlay(0x588);
    return 2;
}
