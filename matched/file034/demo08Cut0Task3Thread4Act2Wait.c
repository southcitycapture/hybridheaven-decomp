#include "context.h"

typedef struct demo08Cut0Task3Thread4Act2Wait_Struct {
    u8 pad[0x10];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk10;
} demo08Cut0Task3Thread4Act2Wait_Struct;
s32 demo08Cut0Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 4);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 4);
    temp_fv1 = (f32)((func_80034C24(temp_ret) / (1e+06)) / (3.0 - 2.0));
    ((demo08Cut0Task3Thread4Act2Wait_Struct *)gDemoMeshDobjs)->unk10->unk30->unk4 = (-10.300003f) * temp_fv1 + (-63.6f);
    ((demo08Cut0Task3Thread4Act2Wait_Struct *)gDemoMeshDobjs)->unk10->unk30->unkC = (f64)temp_fv1 * (-10.399987792968773) + (293.6000061035156);
    return 2;
}
