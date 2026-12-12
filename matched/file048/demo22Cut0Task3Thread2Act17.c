#include "context.h"

typedef struct demo22Cut0Task3Thread2Act17_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread2Act17_StructC;

typedef struct demo22Cut0Task3Thread2Act17_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act17_StructC *unk30;
} demo22Cut0Task3Thread2Act17_StructB;

typedef struct demo22Cut0Task3Thread2Act17_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act17_StructB *unkC;
} demo22Cut0Task3Thread2Act17_StructA;

s32 demo22Cut0Task3Thread2Act17(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_f;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_f = var_ft1 / 10.0f;
    ((demo22Cut0Task3Thread2Act17_StructA *) gDemoMeshDobjs)->unkC->unk30->unkC = (3.0f * temp_f) + 62.0f;
    if (demoFrameTimerElapsed(3, 2, 0xA) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 0x12;
    }
    return 0x11;
}
