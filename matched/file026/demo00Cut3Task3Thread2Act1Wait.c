#include "context.h"

extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

struct demo00Cut3Task3Thread2Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread2Act1Wait_Struct3 *unk30;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut3Task3Thread2Act1Wait_Struct2 *unk8;
};

s32 demo00Cut3Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x47149D5) != 0) {
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk8 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unkC = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}
