#include "common.h"

typedef struct demo16Cut0Task3Thread0Act3_Struct3 {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task3Thread0Act3_Struct3;
typedef struct demo16Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread0Act3_Struct3 *unk30;
} demo16Cut0Task3Thread0Act3_Struct2;
typedef struct demo16Cut0Task3Thread0Act3_Struct1 {
    demo16Cut0Task3Thread0Act3_Struct2 *unk0;
} demo16Cut0Task3Thread0Act3_Struct1;
extern demo16Cut0Task3Thread0Act3_Struct1 *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 a0, s32 a1, f32 a2);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
typedef struct demo16Cut0Task3Thread1Act2_Struct30 {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task3Thread1Act2_Struct30;
typedef struct demo16Cut0Task3Thread1Act2_Struct4 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread1Act2_Struct30 *unk30;
} demo16Cut0Task3Thread1Act2_Struct4;
typedef struct demo16Cut0Task3Thread1Act2_Struct0 {
    u8 pad0[0x4];
    demo16Cut0Task3Thread1Act2_Struct4 *unk4;
} demo16Cut0Task3Thread1Act2_Struct0;
s32 demo16Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 2.5f) != 0) {
        demoTimerStop(3, 1);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((demo16Cut0Task3Thread1Act2_Struct0 *) gDemoMeshDobjs)->unk4->unk30->unk8 = (f32) ((f32) (func_80034C24(temp_ret) / 1000000.0) / 2.5f * 13.0f + -32.0f);
    return 2;
}
