#include "context.h"

struct demo11Cut0Task3Thread3Act1Wait_Struct1 {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo11Cut0Task3Thread3Act1Wait_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread3Act1Wait_Struct1 *unk30;
};

struct demo11Cut0Task3Thread3Act1Wait_Struct3 {
    u8 pad0[0xC];
    struct demo11Cut0Task3Thread3Act1Wait_Struct2 *unkC;
};

extern f32 D_801E69C4;

s32 demo11Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11EDD81) != 0) {
        demoTimerStart(3, 3);
        D_801E69C4 = ((struct demo11Cut0Task3Thread3Act1Wait_Struct3 *) gDemoMeshDobjs)->unkC->unk30->unk8;
        return 2;
    }
    return 1;
}
