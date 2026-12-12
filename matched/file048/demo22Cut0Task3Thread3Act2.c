#include "context.h"
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

struct demo22Cut0Task3Thread3Act2_Leaf {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};

struct demo22Cut0Task3Thread3Act2_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread3Act2_Leaf *unk30;
};

struct demo22Cut0Task3Thread3Act2_Top {
    u8 pad0[0x10];
    struct demo22Cut0Task3Thread3Act2_Mid *unk10;
};

s32 demo22Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 temp_f0;

    if (demoFrameTimerElapsed(3, 3, 0x1E) != 0) {
        demoFrameTimerStop(3, 3);
        return 3;
    }
    temp_f0 = (f32) demoFrameTimerGet(3, 3) / 30.0f;
    temp_v1 = (u32) (255.0f * temp_f0);
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk48 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk49 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk4A = (u8) temp_v1;
    return 2;
}
