#include "common.h"
typedef struct demo23Cut0Task3Thread1Act4_StructC {
    u8 pad[0xC];
    f32 unkC;
} demo23Cut0Task3Thread1Act4_StructC;
typedef struct demo23Cut0Task3Thread1Act4_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread1Act4_StructC *unk30;
} demo23Cut0Task3Thread1Act4_StructB;
typedef struct demo23Cut0Task3Thread1Act4_StructA {
    u8 pad[0xC];
    demo23Cut0Task3Thread1Act4_StructB *unkC;
} demo23Cut0Task3Thread1Act4_StructA;
extern demo23Cut0Task3Thread1Act4_StructA *gDemoMeshDobjs;



typedef struct demo23Cut0Task3Thread0Act1_StructC {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u32 size;
    u8 pad28[8];
    s32 image;
    u8 pad34[0x14];
    u8 color[8];
} demo23Cut0Task3Thread0Act1_StructC;

typedef struct demo23Cut0Task3Thread0Act1_StructB {
    u8 pad0[0x22];
    u8 visible;
    u8 pad23[0xD];
    demo23Cut0Task3Thread0Act1_StructC *data;
} demo23Cut0Task3Thread0Act1_StructB;

typedef struct demo23Cut0Task3Thread0Act1_StructA {
    demo23Cut0Task3Thread0Act1_StructB *items[16];
} demo23Cut0Task3Thread0Act1_StructA;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
extern u8 gDemo23Cut0Task3DobjDesc[];
extern u8 gDemoTexCutoutDl[];
extern u8 D_801D97C0[];
extern u8 D_801D9628[];
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoGlowXluDl[];
extern const f32 D_801E76DC;

#define E2968_OBJ(i) ((*(demo23Cut0Task3Thread0Act1_StructA **)&gDemoMeshDobjs)->items[(i)])
#define E2968_DATA(i) (E2968_OBJ(i)->data)
#define E2968_SETUP(i, tex, sz) \
    do { E2968_DATA(i)->image = (s32)(tex) | 0x40000000; } while (0); \
    E2968_DATA(i)->size = (sz); \
    E2968_DATA(i)->color[0] = 0xFF; \
    E2968_DATA(i)->color[1] = 0xFF; \
    E2968_DATA(i)->color[2] = 0xFF; \
    E2968_DATA(i)->color[3] = 0xFF
#define E2968_INIT(i, vx, vy, vz, rot, sc) \
    E2968_DATA(i)->x = (vx); \
    E2968_DATA(i)->y = (vy); \
    E2968_DATA(i)->z = (vz); \
    E2968_DATA(i)->angle = (rot); \
    E2968_DATA(i)->scaleX = (sc); \
    E2968_DATA(i)->scaleY = (sc); \
    E2968_DATA(i)->scaleZ = (sc)

s32 demo23Cut0Task3Thread0Act1(s32 arg0, s32 arg1)
{
    s32 i;

    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    }
    i = 0;
    do {
        dobjCreate(gDemoMeshObj, D_8038D89C);
        i++;
    } while (i < 4);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x46A, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x46A, 1);
    E2968_SETUP(1, gDemoTexCutoutDl, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x46A, 2);
    E2968_SETUP(2, D_801D97C0, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x46A, 3);
    E2968_SETUP(3, D_801D97C0, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x46A, 4);
    E2968_SETUP(4, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x4D9, 0);
    E2968_SETUP(5, gDemoTexPrimAlphaXluDl, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x46A, 9);
    E2968_DATA(6)->image = (s32)gDemoGlowXluDl | 0x40000000;
    E2968_DATA(6)->size = 0x300;
    E2968_DATA(6)->color[0] = 0xFF;
    E2968_DATA(6)->color[1] = 0xFF;
    E2968_DATA(6)->color[2] = 0xFF;
    E2968_DATA(6)->color[3] = 0x7F;
    E2968_DATA(6)->color[4] = 0xFF;
    E2968_DATA(6)->color[5] = 0xFF;
    E2968_DATA(6)->color[6] = 0xFF;
    E2968_DATA(6)->color[7] = 0x7F;
    objSetDobjKindModel(gDemoMeshObj, 7, 0x46A, 0xE);
    E2968_SETUP(7, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 8, 0x46A, 0xF);
    E2968_SETUP(8, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 9, 0x46A, 0x10);
    E2968_SETUP(9, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xA, 0x46A, 0x11);
    E2968_SETUP(10, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xB, 0x46A, 0x12);
    E2968_SETUP(11, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xC, 0x46A, 0xA);
    E2968_SETUP(12, D_801D9628, 0x100);
    E2968_OBJ(12)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xD, 0x46A, 0xB);
    E2968_SETUP(13, D_801D9628, 0x100);
    E2968_OBJ(13)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xE, 0x46A, 0xC);
    E2968_SETUP(14, D_801D9628, 0x100);
    E2968_OBJ(14)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xF, 0x46A, 0xD);
    E2968_DATA(15)->image = (s32)D_801D9628 | 0x40000000;
    E2968_DATA(15)->size = 0x100;
    E2968_DATA(15)->color[0] = 0xFF;
    E2968_DATA(15)->color[1] = 0xFF;
    E2968_DATA(15)->color[2] = 0xFF;
    E2968_DATA(15)->color[3] = 0xFF;
    E2968_OBJ(15)->visible = 0;

    E2968_INIT(0, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(1, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(2, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(3, -19.0f, 0.0f, 65.0f, 0, 1.0f);
    E2968_INIT(4, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(5, 0.0f, -20.0f, 0.0f, 0x800, 0.00999999978f);
    E2968_INIT(6, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    for (i = 0; i < 5; i++) {
        E2968_INIT(i + 7, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    }
    for (i = 0; i < 4; i++) {
        E2968_INIT(i + 12, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    }
    return 2;
}
