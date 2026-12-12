#include "context.h"




extern demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern void demoTimerStop(s32, s32);

s32 demo08Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 2);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    gDemoMeshDobjs->unk8->unk30->unk4 = (f32) ((10.5f * temp_fv1) + (-71.1f));
    gDemoMeshDobjs->unk8->unk30->unkC = (f32) ((10.0f * temp_fv1) + 280.0f);
    if (demoTimeElapsed(0xBEBC20) != 0) {
        gDemoMeshDobjs->unk8->unk30->unk4 = (-60.6f);
        gDemoMeshDobjs->unk8->unk30->unkC = (290.5f);
        demoTimerStop(3, 2);
        return 0xA;
    }
    return 9;
}
