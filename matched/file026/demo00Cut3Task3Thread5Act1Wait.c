#include "context.h"

struct demo00Cut3Task3Thread5Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo00Cut3Task3Thread5Act1Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act1Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread5Act1Wait_StructA {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act1Wait_StructB *unk14;
};

s32 demo00Cut3Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8DE81F) != 0) {
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unk8 = 5.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unkC = 0.0f;
        return 2;
    }
    return 1;
}
