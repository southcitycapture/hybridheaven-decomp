#include "common.h"
extern u8 gDemoPrimXluDl[];
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut0Task3Thread0Act1_Struct2;
typedef struct demo02Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut0Task3Thread0Act1_Struct1;
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];


typedef struct demo02Cut5Task3Thread0Act1_StructB {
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
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;
#undef O
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30

s32 demo02Cut5Task3Thread0Act1(s32 arg0, s32 arg1) {
    f32 k;
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D9, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D9, 1);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D9, 2);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D9, 3);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D9, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D9, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x2D9, 7);
    k = (0.05f);
    
    goto L;
L:
    O(0)->unk4 = 22.0f; O(0)->unk8 = 0.0f; O(0)->unkC = -28.0f; O(0)->unk12 = 0;
    O(1)->unk4 = 22.0f; O(1)->unk8 = 0.0f; O(1)->unkC = -28.0f; O(1)->unk12 = 0;
    O(2)->unk4 = -22.0f; O(2)->unk8 = 0.0f; O(2)->unkC = -28.0f; O(2)->unk12 = 0;
    O(3)->unk4 = -22.0f; O(3)->unk8 = 0.0f; O(3)->unkC = -28.0f; O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f; O(4)->unk8 = 0.0f; O(4)->unkC = -28.0f; O(4)->unk12 = 0x200;
    O(4)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    O(4)->unk24 = 0x100;
    O(4)->unk48 = 0x66; O(4)->unk49 = 0xE5; O(4)->unk4A = 0xE5; O(4)->unk4B = 0x7F;
    O(5)->unk4 = 0.0f; O(5)->unk8 = 0.0f; O(5)->unkC = 0.0f; O(5)->unk12 = 0;
    O(6)->unk4 = 13.0f; O(6)->unk8 = 0.0f; O(6)->unkC = -12.0f; O(6)->unk12 = 0;
    O(6)->unk18 = k; O(6)->unk1C = k; O(6)->unk20 = k;
    O(7)->unk4 = 13.0f; O(7)->unk8 = 0.0f; O(7)->unkC = -12.0f; O(7)->unk12 = 0;
    O(7)->unk18 = k; O(7)->unk1C = k; O(7)->unk20 = k;
    return 2;
}
