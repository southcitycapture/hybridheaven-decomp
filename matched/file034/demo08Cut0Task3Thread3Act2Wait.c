#include "context.h"

typedef struct demo08Cut0Task3Thread3Act2Wait_Struct {
    u8 pad[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act2Wait_Struct;
s32 demo08Cut0Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 3);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 3);
    temp_fv1 = (f32)((func_80034C24(temp_ret) / (1e+06)) / 1.0f);
    ((demo08Cut0Task3Thread3Act2Wait_Struct *)gDemoMeshDobjs)->unkC->unk30->unk4 = (10.399998f) * temp_fv1 + (-63.6f);
    ((demo08Cut0Task3Thread3Act2Wait_Struct *)gDemoMeshDobjs)->unkC->unk30->unkC = (f64)temp_fv1 * (10.199987792968727) + (293.6000061035156);
    return 2;
}
