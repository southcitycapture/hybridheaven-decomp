#include "context.h"

typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
} demo08Cut0Task3Thread2Act2Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act2Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act2Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act2Wait_Struct_A;
s32 demo08Cut0Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 2);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 2);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    (*(demo08Cut0Task3Thread2Act2Wait_Struct_A **)&gDemoMeshDobjs)->unk8->unk30->unk4 = (f32) ((-10.5f * temp_fv1) + (-60.6f));
    (*(demo08Cut0Task3Thread2Act2Wait_Struct_A **)&gDemoMeshDobjs)->unk8->unk30->unkC = (f32) (((f64) temp_fv1 * -10.5) + (290.5));
    return 2;
}
