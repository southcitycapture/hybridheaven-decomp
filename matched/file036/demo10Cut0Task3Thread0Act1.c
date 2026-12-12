#include "context.h"

typedef struct demo10Cut0Task3Thread0Act1_Struct2 {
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
} demo10Cut0Task3Thread0Act1_Struct2;

typedef struct demo10Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo10Cut0Task3Thread0Act1_Struct2 *unk30;
} demo10Cut0Task3Thread0Act1_Struct1;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void kindGetSegAddr(s32, void *, s32, s32);
extern u8 D_8038D830[];
extern u8 D_8038D8B8[];
extern demo10Cut0Task3Thread0Act1_Struct1 **gDemoMeshDobjs;

s32 demo10Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(*(s32 *)(D_8038D8B8 + 0x14), D_8038D830 + 0x5C);
    gobjCollectDobjs(*(s32 *)(D_8038D8B8 + 0x14));
    objSetDobjKindModel(*(s32 *)(D_8038D8B8 + 0x14), 0, 0xA2, 0);
    (*gDemoMeshDobjs)->unk30->unk4 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk8 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unkC = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk12 = 0;
    (*gDemoMeshDobjs)->unk30->unk18 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk1C = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk20 = 1.0f;
    kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 0);
    return 2;
}
