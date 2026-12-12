#include "context.h"

/* context.h declarations used below, placed early so the function sees them */
extern s32 func_8038D8B8[];
extern s32 gobjCollectDobjs(void *);
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};

struct demo00Cut0Task3Thread0Act1_Struct0 {
    struct demo00Cut0Task3Thread0Act1_Struct1 *unk0;
};

extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(s32 a, s32 b, s32 c, s32 d);
extern u8 func_8038D830[];

s32 demo00Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D8B8[5], func_8038D830 + 0x5C);
    gobjCollectDobjs(func_8038D8B8[5]);
    objSetDobjKindModel(func_8038D8B8[5], 0, 0xA1, 0);
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk4 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk8 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unkC = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk12 = 0;
    return 2;
}
