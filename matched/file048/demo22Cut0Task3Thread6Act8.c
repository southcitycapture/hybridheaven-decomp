#include "context.h"

struct demo22Cut0Task3Thread6Act8_StructMid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread6Act8_StructInner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread6Act8_StructMid *unk30;
};
struct demo22Cut0Task3Thread6Act8_StructTop {
    u8 pad0[0x24];
    struct demo22Cut0Task3Thread6Act8_StructInner *unk24;
};

s32 demo22Cut0Task3Thread6Act8(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 6, 0x3C) != 0) {
        demoFrameTimerStop(3, 6);
        return 9;
    }
    ratio = (f32) demoFrameTimerGet(3, 6) / 60.0f;
    temp_v1 = (u32) (-127.0f * ratio + 127.0f);
    ((struct demo22Cut0Task3Thread6Act8_StructTop *) gDemoMeshDobjs)->unk24->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread6Act8_StructTop *) gDemoMeshDobjs)->unk24->unk30->unk4F = (s8) temp_v1;
    demo22Dobj9BrightenSpin();
    return 8;
}
