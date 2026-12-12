#include "context.h"

extern f64 func_80034C24();
s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
void demoTimerStop(s32 arg0, s32 arg1);
u64 demoTimerGetMicros(s32 arg0, s32 arg1);

struct demo15Cut0Task3Thread0Act7_Obj {
    u8 pad[0x8];
    f32 unk8;
};

struct demo15Cut0Task3Thread0Act7_Mid {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread0Act7_Obj *unk30;
};

struct demo15Cut0Task3Thread0Act7_Head {
    struct demo15Cut0Task3Thread0Act7_Mid *unk0;
};

extern f64 D_801E8848;
extern f32 D_801E8850;

s32 demo15Cut0Task3Thread0Act7(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 0, 5.0f) != 0) {
        demoTimerStop(3, 0);
        return 8;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    ((struct demo15Cut0Task3Thread0Act7_Head *) gDemoMeshDobjs)->unk0->unk30->unk8 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) / 5.0f) * 178.0f) + 707.0f;
    return 7;
}
