#include "common.h"

extern void *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
struct demo11Cut0Task3Thread1Act2_Struct3 {
    u8 pad0[4];
    f32 unk4;
};
struct demo11Cut0Task3Thread1Act2_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread1Act2_Struct3 *unk30;
};
struct demo11Cut0Task3Thread1Act2_Struct1 {
    u8 pad0[4];
    struct demo11Cut0Task3Thread1Act2_Struct2 *unk4;
};
s32 demo11Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 7.5f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((struct demo11Cut0Task3Thread1Act2_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) / 7.5f) * -20.0f + 40.0f);
    return 2;
}
