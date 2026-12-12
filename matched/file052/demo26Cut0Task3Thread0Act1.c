#include "common.h"
struct demo26Cut0Task3Thread0Act4_Struct_C {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
};
struct demo26Cut0Task3Thread0Act4_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act4_Struct_C *unk30;
};
struct demo26Cut0Task3Thread0Act4_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act4_Struct_B *unk24;
};


typedef struct demo26Cut0Task3Thread0Act1_StructInit { s32 w[4]; } demo26Cut0Task3Thread0Act1_StructInit;
typedef struct demo26Cut0Task3Thread0Act1_StructData {
    s16 unk0; u8 pad2[2];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24; void *unk28; s16 unk2C; u8 pad2E[2];
    s32 unk30; u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Cut0Task3Thread0Act1_StructData;
typedef struct demo26Cut0Task3Thread0Act1_StructNode {
    u8 pad[0x22]; u8 unk22; u8 pad23[0xD];
    demo26Cut0Task3Thread0Act1_StructData *unk30;
} demo26Cut0Task3Thread0Act1_StructNode;
typedef struct demo26Cut0Task3Thread0Act1_StructRoot {
    demo26Cut0Task3Thread0Act1_StructNode *nodes[10];
} demo26Cut0Task3Thread0Act1_StructRoot;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void kindGetSegAddr(s32, void *, s32, s32);
extern s32 func_8038D8B8[];
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoBillboard32Dl[];
extern u8 gDemoTexDecalCutoutDl[];
extern u8 gDemoGlowDecalXluDl[];
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5738;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5748;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5758;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5768;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5778;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5788;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5798;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E57A8;
extern s32 gDemoMeshObj;
extern struct demo26Cut0Task3Thread0Act4_Struct_A *gDemoMeshDobjs;
#define HANDLE gDemoMeshObj
#define NODE(i) (((demo26Cut0Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)->nodes[i])
#define DATA(i) (NODE(i)->unk30)
#define POS(i,z) DATA(i)->unk4 = 0.0f; DATA(i)->unk8 = 0.0f; DATA(i)->unkC = z; DATA(i)->unk12 = 0
#define SCALE(i) DATA(i)->unk18 = 1.0f; DATA(i)->unk1C = 1.0f; DATA(i)->unk20 = 1.0f
#define COLOR(i,r,g,b,a) DATA(i)->unk48 = r; DATA(i)->unk49 = g; DATA(i)->unk4A = b; DATA(i)->unk4B = a

s32 demo26Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    demo26Cut0Task3Thread0Act1_StructInit sp98 = D_801E5738;
    demo26Cut0Task3Thread0Act1_StructInit sp88 = D_801E5748;
    demo26Cut0Task3Thread0Act1_StructInit sp78 = D_801E5758;
    demo26Cut0Task3Thread0Act1_StructInit sp68 = D_801E5768;
    demo26Cut0Task3Thread0Act1_StructInit sp58 = D_801E5778;
    demo26Cut0Task3Thread0Act1_StructInit sp48 = D_801E5788;
    demo26Cut0Task3Thread0Act1_StructInit sp38 = D_801E5798;
    demo26Cut0Task3Thread0Act1_StructInit sp28 = D_801E57A8;
    s32 mode = arg0;
    s32 flag = arg1;
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp58);
    dobjCreate(HANDLE, &sp48);
    dobjCreate(HANDLE, &sp48);
    dobjCreate(HANDLE, &sp58);
    gobjCollectDobjs(HANDLE);
    objSetDobjKindModel(HANDLE, 0, 0x470, 6);
    objSetDobjKindModel(HANDLE, 1, 0x470, 7);
    objSetDobjKindModel(HANDLE, 2, 0x470, 6);
    objSetDobjKindModel(HANDLE, 3, 0x470, 7);
    objSetDobjKindModel(HANDLE, 4, 0x470, 0);
    objSetDobjKindModel(HANDLE, 5, 0x470, 2);
    objSetDobjKindModel(HANDLE, 6, 0x470, 3);
    objSetDobjKindModel(HANDLE, 7, 0x470, 4);
    objSetDobjKindModel(HANDLE, 8, 0x470, 8);
    DATA(9)->unk30 = 0;
    DATA(9)->unk28 = gDemoBillboard32Dl;
    DATA(9)->unk0 = 0;
    DATA(9)->unk2C = 0;
    kindGetSegAddr(HANDLE, (u8 *)DATA(9) + 0x40, 0x378, 0);
    POS(0,125.0f); SCALE(0);
    POS(1,125.0f); SCALE(1);
    POS(2,-125.0f); SCALE(2);
    POS(3,-125.0f); SCALE(3);
    POS(4,0.0f); SCALE(4);
    POS(5,0.0f);
    DATA(5)->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    DATA(5)->unk24 = 0x100;
    COLOR(5,255,255,255,255);
    SCALE(5);
    POS(6,0.0f);
    DATA(6)->unk30 = (s32)gDemoTexPrimAlphaXluDl | 0x40000000;
    DATA(6)->unk24 = 0x100;
    COLOR(6,255,255,255,255);
    POS(7,0.0f);
    DATA(7)->unk30 = (s32)gDemoTexDecalCutoutDl | 0x40000000;
    DATA(7)->unk24 = 0x100;
    COLOR(7,255,255,255,127);
    POS(8,0.0f);
    DATA(8)->unk30 = (s32)gDemoGlowDecalXluDl | 0x40000000;
    DATA(8)->unk24 = 0x300;
    COLOR(8,0,0,0,127);
    DATA(8)->unk4C = 0x3F;
    DATA(8)->unk4D = 0x5D;
    DATA(8)->unk4E = 0x29;
    DATA(8)->unk4F = 0x7F;
    NODE(8)->unk22 = 0;
    DATA(9)->unk4 = 0.0f;
    DATA(9)->unk8 = 0.0f;
    DATA(9)->unkC = 0.0f;
    DATA(9)->unk10 = 0x800;
    DATA(9)->unk12 = 0;
    DATA(9)->unk14 = 0;
    SCALE(9);
    DATA(9)->unk24 = 0x300;
    COLOR(9,0,200,255,127);
    DATA(9)->unk4C = 255;
    DATA(9)->unk4D = 255;
    DATA(9)->unk4E = 255;
    DATA(9)->unk4F = 127;
    NODE(9)->unk22 = 0;
    return 2;
}
