#include "context.h"

typedef struct demo00Cut3Task3Thread6Act1Wait_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut3Task3Thread6Act1Wait_StructB;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructA {
    u8 pad0[0x30];
    demo00Cut3Task3Thread6Act1Wait_StructB *unk30;
} demo00Cut3Task3Thread6Act1Wait_StructA;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructRoot {
    u8 pad0[0x18];
    demo00Cut3Task3Thread6Act1Wait_StructA *unk18;
} demo00Cut3Task3Thread6Act1Wait_StructRoot;

s32 demo00Cut3Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}
