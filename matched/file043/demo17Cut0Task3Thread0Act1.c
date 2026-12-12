#include "context.h"

typedef struct demo17Cut0Task3Thread0Act1_StructB {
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
} demo17Cut0Task3Thread0Act1_StructB;
typedef struct demo17Cut0Task3Thread0Act1_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo17Cut0Task3Thread0Act1_StructB *unk30;
} demo17Cut0Task3Thread0Act1_StructA;

extern s32 gDemoMeshObj;
extern struct demo17Cut0Task3Thread1Act1Wait_Struct3 *gDemoMeshDobjs;
extern u8 D_801E96C0[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

#define OBJ(i) ((*(demo17Cut0Task3Thread0Act1_StructA ***)&gDemoMeshDobjs)[i])
#define SETUP(i, x, y, z) \
    OBJ(i)->unk30->unk4 = x; \
    OBJ(i)->unk30->unk8 = y; \
    OBJ(i)->unk30->unkC = z; \
    OBJ(i)->unk30->unk12 = 0x1000; \
    OBJ(i)->unk30->unk18 = 1.0f; \
    OBJ(i)->unk30->unk1C = 1.0f; \
    OBJ(i)->unk30->unk20 = 1.0f; \
    OBJ(i)->unk22 = 0;

s32 demo17Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 a, b;

    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_801E96C0);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x449, 0);
    for (i = 1; i < 5; i++) {
        objSetDobjKindModel(gDemoMeshObj, i, 0xA6, 0);
    }
    OBJ(0)->unk30->unk4 = 0.0f;
    OBJ(0)->unk30->unk8 = 0.0f;
    OBJ(0)->unk30->unkC = 0.0f;
    OBJ(0)->unk30->unk12 = 0;
    OBJ(0)->unk30->unk18 = 1.0f;
    OBJ(0)->unk30->unk1C = 1.0f;
    OBJ(0)->unk30->unk20 = 1.0f;
    a = 374.0f;
    for (i = 1; i < 5; i++) {
        SETUP(i, a, 5.0f, -51.0f)
        a -= 187.0f;
    }
    return 2;
}
