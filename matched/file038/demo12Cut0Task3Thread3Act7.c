#include "context.h"

extern f64 D_801E7270;

struct demo12Cut0Task3Thread3Act7_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};
struct demo12Cut0Task3Thread3Act7_Struct1 {
    u8 pad[0x30];
    struct demo12Cut0Task3Thread3Act7_Struct2 *unk30;
};
struct demo12Cut0Task3Thread3Act7_Struct0 {
    u8 pad[0xC];
    struct demo12Cut0Task3Thread3Act7_Struct1 *unkC;
};

s32 demo12Cut0Task3Thread3Act7(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 3, 2.5f) != 0) {
        demoTimerStop(3, 3);
        return 8;
    }
    temp_ret = demoTimerGetMicros(3, 3);
    ((struct demo12Cut0Task3Thread3Act7_Struct0 *) gDemoMeshDobjs)->unkC->unk30->unk8 =(f32) (((f32) (func_80034C24(temp_ret) / (1000000.0)) / 2.5f) * -212.0f + 158.0f);
    return 7;
}
