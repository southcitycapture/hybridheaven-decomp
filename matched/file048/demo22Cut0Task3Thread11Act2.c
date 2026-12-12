#include "context.h"

struct demo22Cut0Task3Thread11Act2_StructC {
    u8 pad0[0x18];
    f32 unk18;
};
struct demo22Cut0Task3Thread11Act2_StructB {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread11Act2_StructC *unk30;
};
struct demo22Cut0Task3Thread11Act2_StructA {
    u8 pad0[0x48];
    struct demo22Cut0Task3Thread11Act2_StructB *unk48;
};

s32 demo22Cut0Task3Thread11Act2(s32 arg0, s32 arg1) {
    f32 var_ft1;
    u32 temp_v0;
    f32 scale;
    f32 var_ft2;

    scale = 1.0f;
    if (demoFrameTimerElapsed(3, 0xB, 0x46) != 0) {
        demoFrameTimerStop(3, 0xB);
        return 3;
    }
    temp_v0 = demoFrameTimerGet(3, 0xB);
    var_ft1 = (f32) temp_v0;
    var_ft2 = var_ft1 / 70.0f;
    ((struct demo22Cut0Task3Thread11Act2_StructA *) gDemoMeshDobjs)->unk48->unk30->unk18 = scale * var_ft2;
    return 2;
}
