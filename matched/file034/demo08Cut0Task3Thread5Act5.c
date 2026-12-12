#include "common.h"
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
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern f32 D_801E95F8[];
typedef struct demo08Cut0Task3Thread5Act5_Struct {
    u8 pad[0x14];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk14;
} demo08Cut0Task3Thread5Act5_Struct;

s32 demo08Cut0Task3Thread5Act5(s32 arg0, s32 arg1) {
    f32 temp;
    f32 t;
    f64 divisor = 1.0;
    f64 current;

    if (demoTimerElapsed(3, 5, 1.0f) != 0) {
        demoTimerStop(3, 5);
        return 6;
    }
    current = func_80034C24(demoTimerGetMicros(3, 5));
    t = (current / 1000000.0) / divisor;
    temp = 13.700012f * t;
    ((demo08Cut0Task3Thread5Act5_Struct *)gDemoMeshDobjs)->unk14->unk30->unk4 = temp + (-281.2f);
    ((demo08Cut0Task3Thread5Act5_Struct *)gDemoMeshDobjs)->unk14->unk30->unkC = temp + (483.8f);
    return 5;
}
