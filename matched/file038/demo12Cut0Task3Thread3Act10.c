#include "context.h"

extern f64 D_801E7278;
extern f32 D_801E7280;

struct demo12Cut0Task3Thread3Act10_Struct0 {
    u8 pad[0xC];
    struct demo12Cut0Task3Thread2Act7_Struct1 *unkC;
};

s32 demo12Cut0Task3Thread3Act10(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 3, 0.3333335f) != 0) {
        demoTimerStop(3, 3);
        return 0xB;
    }
    temp_ret = demoTimerGetMicros(3, 3);
    ((struct demo12Cut0Task3Thread3Act10_Struct0 *) gDemoMeshDobjs)->unkC->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / (1000000.0))) / (0.33333349227905273f)) * -105.0f + -69.0f);
    return 0xA;
}
