#include "context.h"
s32 demo08Cut0Task3Thread1Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 1);
    temp_fv1 = -10.5f;
    temp_fv1 *= (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = temp_fv1 + (-50.1f);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = temp_fv1 + (301.0f);
    if (demoTimeElapsed(0xBEBC20) != 0) {
        ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = (-60.6f);
        ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = (290.5f);
        demoTimerStop(3, 1);
        return 0xA;
    }
    return 9;
}
