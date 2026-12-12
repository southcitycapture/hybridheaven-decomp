#include "context.h"

typedef struct demo15Cut0Task3Thread0Act1_Struct2 {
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
} demo15Cut0Task3Thread0Act1_Struct2;

typedef struct demo15Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo15Cut0Task3Thread0Act1_Struct2 *unk30;
} demo15Cut0Task3Thread0Act1_Struct1;

typedef struct demo15Cut0Task3Thread0Act1_Struct0 {
    demo15Cut0Task3Thread0Act1_Struct1 *unk0[16];
} demo15Cut0Task3Thread0Act1_Struct0;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 gDemoMeshObj;
extern u8 D_8038D89C[];
extern u8 D_801E800C[];
extern u8 D_801E801C[];
extern u8 D_801DA1D8[];
extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;

#define P ((demo15Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)

s32 demo15Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    for (i = 0; i < 1; i++) {
        dobjCreate(gDemoMeshObj, D_801E800C);
    }
    for (i = 0; i < 12; i++) {
        dobjCreate(gDemoMeshObj, D_801E801C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x446, 0);
    for (i = 0; i < 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 3, 0x445, 0);
    }
    P->unk0[0]->unk30->unk4 = -49.0f;
    P->unk0[0]->unk30->unk8 = 0.0f;
    P->unk0[0]->unk30->unkC = 49.0f;
    P->unk0[0]->unk30->unk12 = 0x1000;
    P->unk0[0]->unk30->unk18 = 1.0f;
    P->unk0[0]->unk30->unk1C = 1.0f;
    P->unk0[0]->unk30->unk20 = 1.0f;
    P->unk0[1]->unk30->unk4 = -49.0f;
    P->unk0[1]->unk30->unk8 = 0.0f;
    P->unk0[1]->unk30->unkC = 49.0f;
    P->unk0[1]->unk30->unk12 = 0x1000;
    P->unk0[1]->unk30->unk30 = (s32)D_801DA1D8 | 0x40000000;
    P->unk0[2]->unk30->unk4 = 500.0f;
    P->unk0[2]->unk30->unk8 = 920.0f;
    P->unk0[2]->unk30->unkC = 500.0f;
    P->unk0[2]->unk30->unk12 = 0;
    P->unk0[2]->unk30->unk18 = 1.0f;
    P->unk0[2]->unk30->unk1C = 1.0f;
    P->unk0[2]->unk30->unk20 = 1.0f;
    P->unk0[2]->unk22 = 0;
    for (i = 0; i < 12; i++) {
        P->unk0[i + 3]->unk30->unk4 = 0.0f;
        P->unk0[i + 3]->unk30->unk8 = 0.0f;
        P->unk0[i + 3]->unk30->unkC = 0.0f;
        P->unk0[i + 3]->unk30->unk12 = 0;
    }
    return 2;
}
