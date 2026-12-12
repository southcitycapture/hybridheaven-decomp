#include "context.h"
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

struct demo22Cut0Task3Thread1Act2_Inner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};

struct demo22Cut0Task3Thread1Act2_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread1Act2_Inner *unk30;
};

struct demo22Cut0Task3Thread1Act2_Outer {
    u8 pad0[0x8];
    struct demo22Cut0Task3Thread1Act2_Mid *unk8;
};

s32 demo22Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 temp_f0;

    if (demoFrameTimerElapsed(3, 1, 0x3C) != 0) {
        demoFrameTimerStop(3, 1);
        return 3;
    }
    temp_f0 = (f32) demoFrameTimerGet(3, 1) / 60.0f;
    temp_v1 = (u32) (255.0f * temp_f0);
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk48 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk49 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk4A = (u8) temp_v1;
    return 2;
}
