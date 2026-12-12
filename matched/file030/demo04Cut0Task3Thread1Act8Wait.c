#include "context.h"

extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;

typedef struct demo04Cut0Task3Thread1Act8Wait_Struct2 {
    u8 pad0[0x12];
    s16 unk12;
} demo04Cut0Task3Thread1Act8Wait_Struct2;

typedef struct demo04Cut0Task3Thread1Act8Wait_Struct1 {
    u8 pad0[0x30];
    demo04Cut0Task3Thread1Act8Wait_Struct2 *unk30;
} demo04Cut0Task3Thread1Act8Wait_Struct1;

typedef struct demo04Cut0Task3Thread1Act8Wait_Struct0 {
    u8 pad0[0x4];
    demo04Cut0Task3Thread1Act8Wait_Struct1 *unk4;
} demo04Cut0Task3Thread1Act8Wait_Struct0;

s32 demo04Cut0Task3Thread1Act8Wait(s32 arg0, s32 arg1) {
    demo04Cut0Task3Thread1Act8Wait_Struct2 *temp_v0;

    temp_v0 = ((demo04Cut0Task3Thread1Act8Wait_Struct0 *) gDemoMeshDobjs)->unk4->unk30;
    temp_v0->unk12 = (s16) (temp_v0->unk12 + 0x222);
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoTimerStart(3, 1);
        return 9;
    }
    return 8;
}
