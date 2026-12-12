#include "context.h"

extern s32 gDemoMeshObj;
extern u8 *gDemoMeshDobjs;
extern u8 D_8038D89C[];
extern u8 D_801E3CB4[];
extern u8 D_801E3CC4[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowNoZDl[];

typedef struct demo21Cut0Task3Thread0Act1_Struct2 {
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
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo21Cut0Task3Thread0Act1_Struct2;

typedef struct demo21Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo21Cut0Task3Thread0Act1_Struct2 *unk30;
} demo21Cut0Task3Thread0Act1_Struct1;

#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo21Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC < 2) {
        return 1;
    }
    dobjCreate(gDemoMeshObj, D_801E3CB4);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, D_801E3CC4);
    dobjCreate(gDemoMeshObj, D_801E3CC4);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x466, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x466, 3);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x466, 4);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x466, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x465, 0);
    OBJ[0]->unk30->unk4 = 0.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = 0.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[0]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    OBJ[0]->unk30->unk24 = 0x100;
    OBJ[0]->unk30->unk48 = 0xFF;
    OBJ[0]->unk30->unk49 = 0xFF;
    OBJ[0]->unk30->unk4A = 0xFF;
    OBJ[0]->unk30->unk4B = 0;
    OBJ[0]->unk22 = 1;
    OBJ[1]->unk30->unk4 = 0.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = 0.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[1]->unk30->unk24 = 0x300;
    OBJ[1]->unk30->unk48 = 0;
    OBJ[1]->unk30->unk49 = 0xFF;
    OBJ[1]->unk30->unk4A = 0xFF;
    OBJ[1]->unk30->unk4B = 0x7F;
    OBJ[1]->unk30->unk4C = 0xFF;
    OBJ[1]->unk30->unk4D = 0xFF;
    OBJ[1]->unk30->unk4E = 0xFF;
    OBJ[1]->unk30->unk4F = 0x7F;
    OBJ[1]->unk22 = 1;
    OBJ[2]->unk30->unk4 = 0.0f;
    OBJ[2]->unk30->unk8 = 190.0f;
    OBJ[2]->unk30->unkC = 0.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[2]->unk30->unk24 = 0x300;
    OBJ[2]->unk30->unk48 = 0;
    OBJ[2]->unk30->unk49 = 0xFF;
    OBJ[2]->unk30->unk4A = 0xFF;
    OBJ[2]->unk30->unk4B = 0x7F;
    OBJ[2]->unk30->unk4C = 0xFF;
    OBJ[2]->unk30->unk4D = 0xFF;
    OBJ[2]->unk30->unk4E = 0xFF;
    OBJ[2]->unk30->unk4F = 0x7F;
    OBJ[2]->unk22 = 1;
    OBJ[3]->unk30->unk4 = 0.0f;
    OBJ[3]->unk30->unk8 = 181.0f;
    OBJ[3]->unk30->unkC = 0.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x300;
    OBJ[3]->unk30->unk48 = 0;
    OBJ[3]->unk30->unk49 = 0xFF;
    OBJ[3]->unk30->unk4A = 0xFF;
    OBJ[3]->unk30->unk4B = 0x7F;
    OBJ[3]->unk30->unk4C = 0xFF;
    OBJ[3]->unk30->unk4D = 0xFF;
    OBJ[3]->unk30->unk4E = 0xFF;
    OBJ[3]->unk30->unk4F = 0x7F;
    OBJ[3]->unk22 = 1;
    OBJ[4]->unk30->unk4 = 0.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = 100.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk18 = 1.0f;
    OBJ[4]->unk30->unk1C = 1.0f;
    OBJ[4]->unk30->unk20 = 1.0f;
    OBJ[4]->unk30->unk30 = (s32)gDemoGlowNoZDl | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x300;
    OBJ[4]->unk30->unk48 = 0;
    OBJ[4]->unk30->unk49 = 0xFF;
    OBJ[4]->unk30->unk4A = 0xFF;
    OBJ[4]->unk30->unk4B = 0;
    OBJ[4]->unk30->unk4C = 0xFF;
    OBJ[4]->unk30->unk4D = 0xFF;
    OBJ[4]->unk30->unk4E = 0xFF;
    OBJ[4]->unk30->unk4F = 0xFF;
    OBJ[4]->unk22 = 0;
    return 2;
}
