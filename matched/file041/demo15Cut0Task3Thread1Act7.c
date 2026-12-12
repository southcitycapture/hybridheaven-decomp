#include "common.h"

struct demo15Cut0Task3Thread1Act7_Struct8 {
    u8 pad[8];
    f32 unk8;
};

struct demo15Cut0Task3Thread1Act7_Struct4 {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread1Act7_Struct8 *unk30;
};

struct demo15Cut0Task3Thread1Act7_Struct0 {
    u8 pad[4];
    struct demo15Cut0Task3Thread1Act7_Struct4 *unk4;
};

extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;
extern f64 D_801E8860;
extern f32 D_801E8868;

extern f64 func_80034C24();
s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
void demoTimerStop(s32 arg0, s32 arg1);
u64 demoTimerGetMicros(s32 arg0, s32 arg1);

s32 demo15Cut0Task3Thread1Act7(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 5.0f) != 0) {
        demoTimerStop(3, 1);
        return 8;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    gDemoMeshDobjs->unk4->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 5.0f) * 178.0f + 707.0f);
    return 7;
}
