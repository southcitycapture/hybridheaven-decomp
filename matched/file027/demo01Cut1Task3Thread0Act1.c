#include "common.h"

extern u8 gDemoSprite733Dl[];
extern u8 gDemoPrimXluDl[];
extern u8 D_8038D88C[];
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern struct demo01Cut0Task3Thread0Act10_Struct1 *gDemoMeshDobjs;
typedef struct demo01Cut1Task3Thread0Act1_Struct3 {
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
} demo01Cut1Task3Thread0Act1_Struct3;
#define OBJ(i) ((demo01Cut1Task3Thread0Act1_Struct3 *)((demo01Cut0Task3Thread0Act10_Struct2 **)gDemoMeshDobjs)[i]->unk30)
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void demo01Sprite732Create(demo01Cut0Task3Thread0Act10_Struct2 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, void *, s32);
s32 demo01Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;
    f32 s;

    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (i = 0; i != 12; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 7);
    for (i = 0; i != 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 6, 0x2D4, 4);
    }
    s = 0.0500000007f;
    OBJ(0)->unk4 = 0.0f;
    OBJ(0)->unk8 = 0.0f;
    OBJ(0)->unkC = 0.0f;
    OBJ(0)->unk12 = 0;
    OBJ(1)->unk4 = 0.0f;
    OBJ(1)->unk8 = 0.0f;
    OBJ(1)->unkC = 0.0f;
    OBJ(1)->unk12 = 0;
    OBJ(2)->unk4 = 0.0f;
    OBJ(2)->unk8 = 0.0f;
    OBJ(2)->unkC = 0.0f;
    OBJ(2)->unk12 = 0;
    OBJ(3)->unk4 = 0.0f;
    OBJ(3)->unk8 = -8.0f;
    OBJ(3)->unkC = 0.0f;
    OBJ(3)->unk12 = 0x1000;
    OBJ(4)->unk4 = 0.0f;
    OBJ(4)->unk8 = 11.0f;
    OBJ(4)->unkC = 0.0f;
    OBJ(4)->unk12 = 0x1000;
    OBJ(5)->unk4 = 0.0f;
    OBJ(5)->unk8 = 34.0f;
    OBJ(5)->unkC = 0.0f;
    OBJ(5)->unk18 = s;
    OBJ(5)->unk1C = s;
    OBJ(5)->unk20 = s;
    OBJ(5)->unk12 = 0;
    OBJ(5)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ(5)->unk24 = 0x100;
    OBJ(5)->unk48 = 0x66;
    OBJ(5)->unk49 = 0xE5;
    OBJ(5)->unk4A = 0xE5;
    OBJ(5)->unk4B = 0x7F;
    y = -420.0f;
    for (j = 0; j < 12; j++) {
        OBJ(j + 6)->unk4 = 0.0f;
        OBJ(j + 6)->unk8 = y;
        y += 70.0f;
        OBJ(j + 6)->unkC = 0.0f;
        OBJ(j + 6)->unk12 = 0;
    }
    demo01Sprite732Create(gDemoMeshDobjs->unk0, 10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, 10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, -10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, -10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    return 2;
}
