#include "common.h"

extern void **gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
struct demo14Cut0Task3Thread0Act4_Struct2 {
    u8 pad0[8];
    f32 unk8;
};
struct demo14Cut0Task3Thread0Act4_Struct1 {
    u8 pad0[0x30];
    struct demo14Cut0Task3Thread0Act4_Struct2 *unk30;
};
s32 demo14Cut0Task3Thread0Act4(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 0, 9.033333f) != 0) {
        demoTimerStop(3, 0);
        return 5;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    ((struct demo14Cut0Task3Thread0Act4_Struct1 *) *gDemoMeshDobjs)->unk30->unk8 = ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 9.03333282f) * -120.0f) + 145.0f;
    return 4;
}
