#include "common.h"

extern u8 D_8038D88C[];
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
struct demo01Cut3Task3Thread0Act1_S1 { u8 pad0[4]; f32 x; f32 y; f32 z; u8 pad1[2]; s16 h; u8 pad2[4]; f32 a; f32 b; f32 c; };
struct demo01Cut3Task3Thread0Act1_S0 { u8 pad[0x30]; struct demo01Cut3Task3Thread0Act1_S1 *p; };
#define Q(i) ((struct demo01Cut3Task3Thread0Act1_S0 **)gDemoMeshDobjs)[i]->p
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
s32 demo01Cut3Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i != 8; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x2D3, 1);
    Q(0)->x = 0.0f; Q(0)->y = 0.0f; Q(0)->z = -42.0f; Q(0)->h = 0;
    Q(1)->x = 0.0f; Q(1)->y = 0.0f; Q(1)->z = -42.0f; Q(1)->h = 0;
    Q(2)->x = 0.0f; Q(2)->y = 0.0f; Q(2)->z = -42.0f; Q(2)->h = 0;
    Q(3)->x = 5120.0f; Q(3)->y = 0.0f; Q(3)->z = 0.0f; Q(3)->h = 0;
    Q(4)->x = 5120.0f; Q(4)->y = 0.0f; Q(4)->z = 0.0f; Q(4)->h = 0;
    Q(5)->x = 5120.0f; Q(5)->y = 0.0f; Q(5)->z = 0.0f; Q(5)->h = 0;
    Q(6)->x = 5120.0f; Q(6)->y = 0.0f; Q(6)->z = 0.0f; Q(6)->h = 0;
    Q(7)->x = 0.0f; Q(7)->y = 0.0f; Q(7)->z = 44.0f; Q(7)->h = 0x1000;
    Q(7)->a = 0.600000024f;
    Q(7)->b = 0.649999976f;
    Q(7)->c = 1.0f;
    return 2;
}
