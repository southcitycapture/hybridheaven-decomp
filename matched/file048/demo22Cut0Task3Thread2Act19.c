#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

struct demo22Cut0Task3Thread2Act19_Inner {
    u8 pad0[4];
    f32 unk4;
};

struct demo22Cut0Task3Thread2Act19_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread2Act19_Inner *unk30;
};

struct demo22Cut0Task3Thread2Act19_Top {
    u8 pad0[0xC];
    struct demo22Cut0Task3Thread2Act19_Mid *unkC;
};

s32 demo22Cut0Task3Thread2Act19(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 scaled;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    scaled = var_ft1 / 17.0f;
    ((struct demo22Cut0Task3Thread2Act19_Top *) gDemoMeshDobjs)->unkC->unk30->unk4 = -19.0f * scaled;
    if (demoFrameTimerElapsed(3, 2, 0x11) != 0) {
        demoFrameTimerStop(3, 2);
        return 0x14;
    }
    return 0x13;
}
