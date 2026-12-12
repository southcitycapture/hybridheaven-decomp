#include "context.h"
extern u8 gGameWork[];
extern u8 D_801DA0E8[];
extern s32 gDemoMeshObj;
extern demo07Cut0Task3Thread0Act1_Outer **gDemoMeshDobjs;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];

typedef struct demo07Cut1Task3Thread0Act1_Inner {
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
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo07Cut1Task3Thread0Act1_Inner;

typedef struct demo07Cut1Task3Thread0Act1_Outer {
    u8 pad[0x30];
    demo07Cut1Task3Thread0Act1_Inner *unk30;
} demo07Cut1Task3Thread0Act1_Outer;


s32 demo07Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x43A, 2);
    (*gDemoMeshDobjs)->unk30->unk4 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk8 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unkC = 65.0f;
    (*gDemoMeshDobjs)->unk30->unk12 = 0;
    (*gDemoMeshDobjs)->unk30->unk18 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk1C = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk20 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk24 = 0x400;
    (*gDemoMeshDobjs)->unk30->unk4C = gGameWork[0xF32];
    (*gDemoMeshDobjs)->unk30->unk4D = gGameWork[0xF33];
    (*gDemoMeshDobjs)->unk30->unk4E = gGameWork[0xF34];
    (*gDemoMeshDobjs)->unk30->unk4F = gGameWork[0xF35];
    (*gDemoMeshDobjs)->unk30->unk30 = (s32)D_801DA0E8 | 0x40000000;
    return 2;
}
