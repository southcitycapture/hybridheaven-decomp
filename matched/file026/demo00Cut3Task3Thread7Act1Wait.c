#include "context.h"

typedef struct demo00Cut3Task3Thread7Act1Wait_Struct1 {
    u8 pad0[0x1C];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unk1C;
} demo00Cut3Task3Thread7Act1Wait_Struct1;

s32 demo00Cut3Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}
