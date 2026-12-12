#include "common.h"

struct demo17Cut0Task3Thread1Act1Wait_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo17Cut0Task3Thread1Act1Wait_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo17Cut0Task3Thread1Act1Wait_Struct1 *unk30;
};
struct demo17Cut0Task3Thread1Act1Wait_Struct3 {
    u8 pad0[4];
    struct demo17Cut0Task3Thread1Act1Wait_Struct2 *unk4;
};
extern struct demo17Cut0Task3Thread1Act1Wait_Struct3 *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, s32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
s32 demo17Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 0x3FA00004) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    gDemoMeshDobjs->unk4->unk30->unk4 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0) / 1.25000048f) * -93.0f) + 198.0f);
    return 3;
}
