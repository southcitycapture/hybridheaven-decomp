#include "context.h"

typedef struct demo08Cut0Task3Thread3Act9Wait_Struct {
    u8 pad0[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act9Wait_Struct;
s32 demo08Cut0Task3Thread3Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 3);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / (13.5 - 12.5));
    ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unk4 = (f32) (((-10.399998f) * temp_fv1) + (-53.2f));
    ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unkC = (f32) (((f64) temp_fv1 * (-10.199993896484386)) + (303.79998779296875));
    if (demoTimeElapsed(0xCDFE60) != 0) {
        extern void demoTimerStop();
        ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unk4 = (-63.6f);
        ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unkC = (293.6f);
        demoTimerStop(3, 3, &gDemoMeshDobjs);
        return 0xA;
    }
    return 9;
}
