#include "context.h"
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_C {
    s32 pad0;
    f32 unk4;
    s32 pad8;
    f32 unkC;
} demo08Cut0Task3Thread2Act9Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act9Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act9Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act9Wait_Struct_A;
extern struct demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern void demoTimerStop(s32, s32);

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread1Act2Wait_Struct_C;

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread1Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread1Act2Wait_Struct_B;

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_A {
    u8 pad0[0x4];
    demo08Cut0Task3Thread1Act2Wait_Struct_B *unk4;
} demo08Cut0Task3Thread1Act2Wait_Struct_A;
s32 demo08Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 1);
        return 3;
    }
    temp_fv1 = (f32) ((func_80034C24(demoTimerGetMicros(3, 1)) / (1e+06)) / 0.5);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) ((10.5f * temp_fv1) + (-60.6f));
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = (f32) (((f64) temp_fv1 * 10.5) + (290.5));
    return 2;
}
