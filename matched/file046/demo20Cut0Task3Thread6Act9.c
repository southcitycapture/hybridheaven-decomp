#include "context.h"

struct demo20Cut0Task3Thread6Act9_StructC {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo20Cut0Task3Thread6Act9_StructB {
    u8 pad[0x30];
    struct demo20Cut0Task3Thread6Act9_StructC *unk30;
};
struct demo20Cut0Task3Thread6Act9_StructA {
    u8 pad[0x18];
    struct demo20Cut0Task3Thread6Act9_StructB *unk18;
};

s32 demo20Cut0Task3Thread6Act9(s32 arg0, s32 arg1) {
    f32 t;
    if (demoFrameTimerElapsed(3, 6, 0x3C) != 0) {
        demoFrameTimerStop(3, 6);
        return 0xA;
    }
    t = (f32)demoFrameTimerGet(3, 6) / 60.0f;
    ((struct demo20Cut0Task3Thread6Act9_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4B = (u32)(255.0f * t);
    demo20Dobj6Spin();
    return 9;
}
