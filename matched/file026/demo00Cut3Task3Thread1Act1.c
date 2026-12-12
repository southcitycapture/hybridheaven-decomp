#include "context.h"
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

struct demo00Cut3Task3Thread1Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread1Act1_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act1_Struct3 *unk30;
};

struct demo00Cut3Task3Thread1Act1_Struct1 {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act1_Struct2 *unk4;
};

s32 demo00Cut3Task3Thread1Act1(s32 arg0, s32 arg1) {
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk4 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unkC = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk12 = 0;
    return 2;
}
