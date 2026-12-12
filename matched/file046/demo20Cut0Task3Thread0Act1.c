#include "common.h"
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
void *demoGetTask(s32 arg0);
extern u8 func_8038D830[];

typedef struct demo20Cut0Task3Thread0Act1_StructRes {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task3Thread0Act1_StructRes;
typedef struct demo20Cut0Task3Thread0Act1_StructLeaf {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo20Cut0Task3Thread0Act1_StructLeaf;
typedef struct demo20Cut0Task3Thread0Act1_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo20Cut0Task3Thread0Act1_StructLeaf *unk30;
} demo20Cut0Task3Thread0Act1_StructNode;
typedef struct demo20Cut0Task3Thread0Act1_StructData { s32 a, b, c, d; } demo20Cut0Task3Thread0Act1_StructData;
extern void demoSetTileOrigin(void *);
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowXluDl[];
extern u8 func_801D9F00[];
extern u8 D_801EA6D8[];
extern u8 D_801EA6E8[];
extern demo20Cut0Task3Thread0Act1_StructData D_801EA698[];
#define ITEMS ((demo20Cut0Task3Thread0Act1_StructNode **)gDemoMeshDobjs)
extern s32 gDemoMeshObj;
#define HANDLE gDemoMeshObj
#define ITEM(i) (ITEMS[i])
#define DPRINT(args)

s32 demo20Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    u8 *list;
    demo20Cut0Task3Thread0Act1_StructRes *result;
    s32 i;
    demo20Cut0Task3Thread0Act1_StructData sp34;
    u8 *anim;
    result = demoGetTask(2);
    if (result->unkC < 2) return 1;
    for (i = 0; i < 2; i++) {
        if (i == 1) { DPRINT((i)); }
        dobjCreate(HANDLE, D_801EA6D8);
    }
    dobjCreate(HANDLE, D_801EA6E8);
    dobjCreate(HANDLE, D_801EA6E8);
    list = func_8038D830 + 0x6C;
    if (list) { DPRINT((list)); }
    if (list) { DPRINT((list)); }
    i = 0;
    do {
        dobjCreate(HANDLE, list);
        i++;
    } while (i < 2);
    dobjCreate(HANDLE, list);
    dobjCreate(HANDLE, list);
    anim = func_8038D830 + 0x5C;
    dobjCreate(HANDLE, anim);
    gobjCollectDobjs(HANDLE);
    objSetDobjKindModel(HANDLE, 0, 0x466, 2);
    objSetDobjKindModel(HANDLE, 1, 0x466, 3);
    objSetDobjKindModel(HANDLE, 2, 0x466, 4);
    objSetDobjKindModel(HANDLE, 3, 0x466, 5);
    objSetDobjKindModel(HANDLE, 4, 0x469, 0);
    objSetDobjKindModel(HANDLE, 5, 0x469, 0);
    objSetDobjKindModel(HANDLE, 6, 0x468, 0);
    objSetDobjKindModel(HANDLE, 7, 0x465, 0);
    objSetDobjKindModel(HANDLE, 8, 0x466, 6);
    ITEMS[0]->unk30->unk4 = 0.0f;
    ITEMS[0]->unk30->unk8 = 0.0f;
    ITEMS[0]->unk30->unkC = 0.0f;
    ITEMS[0]->unk30->unk12 = 0;
    ITEMS[0]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    ITEMS[0]->unk30->unk24 = 0x100;
    ITEMS[0]->unk30->unk48 = 0xFF;
    ITEMS[0]->unk30->unk49 = 0xFF;
    ITEMS[0]->unk30->unk4A = 0xFF;
    ITEMS[0]->unk30->unk4B = 0;
    ITEMS[0]->unk22 = 1;
    ITEMS[1]->unk30->unk4 = 0.0f;
    ITEMS[1]->unk30->unk8 = 0.0f;
    ITEMS[1]->unk30->unkC = 0.0f;
    ITEMS[1]->unk30->unk12 = 0;
    ITEMS[1]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[1]->unk30->unk24 = 0x300;
    ITEMS[1]->unk30->unk48 = 0;
    ITEMS[1]->unk30->unk49 = 0xFF;
    ITEMS[1]->unk30->unk4A = 0xFF;
    ITEMS[1]->unk30->unk4B = 0x7F;
    ITEMS[1]->unk30->unk4C = 0xFF;
    ITEMS[1]->unk30->unk4D = 0xFF;
    ITEMS[1]->unk30->unk4E = 0xFF;
    ITEMS[1]->unk30->unk4F = 0x7F;
    ITEMS[1]->unk22 = 1;
    ITEMS[2]->unk30->unk4 = 0.0f;
    ITEMS[2]->unk30->unk8 = 190.0f;
    ITEMS[2]->unk30->unkC = 0.0f;
    ITEMS[2]->unk30->unk12 = 0;
    ITEMS[2]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[2]->unk30->unk24 = 0x300;
    ITEMS[2]->unk30->unk48 = 0;
    ITEMS[2]->unk30->unk49 = 0xFF;
    ITEMS[2]->unk30->unk4A = 0xFF;
    ITEMS[2]->unk30->unk4B = 0xFF;
    ITEMS[2]->unk30->unk4C = 0xFF;
    ITEMS[2]->unk30->unk4D = 0xFF;
    ITEMS[2]->unk30->unk4E = 0xFF;
    ITEMS[2]->unk30->unk4F = 0xFF;
    ITEMS[2]->unk22 = 0;
    ITEMS[3]->unk30->unk4 = 0.0f;
    ITEMS[3]->unk30->unk8 = 181.0f;
    ITEMS[3]->unk30->unkC = 0.0f;
    ITEMS[3]->unk30->unk12 = 0;
    ITEMS[3]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[3]->unk30->unk24 = 0x300;
    ITEMS[3]->unk30->unk48 = 0;
    ITEMS[3]->unk30->unk49 = 0xFF;
    ITEMS[3]->unk30->unk4A = 0xFF;
    ITEMS[3]->unk30->unk4B = 0xFF;
    ITEMS[3]->unk30->unk4C = 0xFF;
    ITEMS[3]->unk30->unk4D = 0xFF;
    ITEMS[3]->unk30->unk4E = 0xFF;
    ITEMS[3]->unk30->unk4F = 0xFF;
    ITEMS[3]->unk22 = 0;
    for (i = 4; i < 6; i++) {
        ITEM(i)->unk30->unk4 = 0.0f;
        ITEM(i)->unk30->unk8 = 0.0f;
        ITEM(i)->unk30->unkC = 0.0f;
        ITEM(i)->unk30->unk12 = 0;
        ITEM(i)->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
        ITEM(i)->unk30->unk24 = 0x300;
        ITEM(i)->unk30->unk48 = 0;
        ITEM(i)->unk30->unk49 = 0xFF;
        ITEM(i)->unk30->unk4A = 0xFF;
        ITEM(i)->unk30->unk4B = 0xFF;
        ITEM(i)->unk30->unk4C = 0xFF;
        ITEM(i)->unk30->unk4D = 0xFF;
        ITEM(i)->unk30->unk4E = 0xFF;
        ITEM(i)->unk30->unk4F = 0xFF;
        ITEM(i)->unk22 = 1;
    }
    ITEMS[6]->unk30->unk4 = 0.0f;
    ITEMS[6]->unk30->unk8 = 0.0f;
    ITEMS[6]->unk30->unkC = 0.0f;
    ITEMS[6]->unk30->unk12 = 0;
    sp34 = D_801EA698[0];
    demoSetTileOrigin(&sp34);
    ITEMS[6]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[6]->unk30->unk24 = 0x300;
    ITEMS[6]->unk30->unk48 = 0xFF;
    ITEMS[6]->unk30->unk49 = 0;
    ITEMS[6]->unk30->unk4A = 0;
    ITEMS[6]->unk30->unk4B = 0xFF;
    ITEMS[6]->unk30->unk4C = 0xFF;
    ITEMS[6]->unk30->unk4D = 0xFF;
    ITEMS[6]->unk30->unk4E = 0xFF;
    ITEMS[6]->unk30->unk4F = 0xFF;
    ITEMS[6]->unk22 = 0;
    ITEMS[7]->unk30->unk4 = 0.0f;
    ITEMS[7]->unk30->unk8 = 0.0f;
    ITEMS[7]->unk30->unkC = 100.0f;
    ITEMS[7]->unk30->unk12 = 0;
    ITEMS[7]->unk30->unk18 = 1.0f;
    ITEMS[7]->unk30->unk1C = 1.0f;
    ITEMS[7]->unk30->unk20 = 1.0f;
    ITEMS[7]->unk30->unk30 = (s32)func_801D9F00 | 0x40000000;
    ITEMS[7]->unk30->unk24 = 0x300;
    ITEMS[7]->unk30->unk48 = 0;
    ITEMS[7]->unk30->unk49 = 0xFF;
    ITEMS[7]->unk30->unk4A = 0xFF;
    ITEMS[7]->unk30->unk4B = 0;
    ITEMS[7]->unk30->unk4C = 0xFF;
    ITEMS[7]->unk30->unk4D = 0xFF;
    ITEMS[7]->unk30->unk4E = 0xFF;
    ITEMS[7]->unk30->unk4F = 0xFF;
    ITEMS[7]->unk22 = 0;
    ITEMS[8]->unk30->unk4 = 0.0f;
    ITEMS[8]->unk30->unk8 = 0.0f;
    ITEMS[8]->unk30->unkC = -300.0f;
    ITEMS[8]->unk30->unk12 = 0;
    ITEMS[8]->unk22 = 1;
    return 2;
}
