#include "context.h"

struct demo06Cut0Task3Thread0Act1_StructC {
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
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct demo06Cut0Task3Thread0Act1_StructB {
    u8 pad0[0x30];
    struct demo06Cut0Task3Thread0Act1_StructC *unk30;
};
struct demo06Cut0Task3Thread0Act1_StructA {
    struct demo06Cut0Task3Thread0Act1_StructB *unk0;
    struct demo06Cut0Task3Thread0Act1_StructB *unk4;
};
extern s32 gDemoMeshObj;
extern struct demo06Cut0Task3Thread1Act4Wait_StructA *gDemoMeshDobjs;
extern u8 gGameWork[];
extern u8 D_801DA0E8[];

#define P ((struct demo06Cut0Task3Thread0Act1_StructA **)&gDemoMeshDobjs)

s32 demo06Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x43A, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x43A, 1);
    P[0]->unk0->unk30->unk4 = 0.0f;
    P[0]->unk0->unk30->unk8 = 0.0f;
    P[0]->unk0->unk30->unkC = 65.0f;
    P[0]->unk0->unk30->unk12 = 0;
    P[0]->unk0->unk30->unk18 = 1.0f;
    P[0]->unk0->unk30->unk1C = 1.0f;
    P[0]->unk0->unk30->unk20 = 1.0f;
    P[0]->unk0->unk30->unk24 = 0x400;
    P[0]->unk0->unk30->unk4C = gGameWork[0xF32];
    P[0]->unk0->unk30->unk4D = gGameWork[0xF33];
    P[0]->unk0->unk30->unk4E = gGameWork[0xF34];
    P[0]->unk0->unk30->unk4F = gGameWork[0xF35];
    P[0]->unk0->unk30->unk30 = (s32)D_801DA0E8 | 0x40000000;
    P[0]->unk4->unk30->unk4 = 5120.0f;
    P[0]->unk4->unk30->unk8 = 0.0f;
    P[0]->unk4->unk30->unkC = 0.0f;
    P[0]->unk4->unk30->unk12 = 0;
    P[0]->unk4->unk30->unk18 = 1.0f;
    P[0]->unk4->unk30->unk1C = 1.0f;
    P[0]->unk4->unk30->unk20 = 1.0f;
    return 2;
}
