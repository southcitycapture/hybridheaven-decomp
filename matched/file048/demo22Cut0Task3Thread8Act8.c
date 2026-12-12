#include "context.h"
/* starting point: demo22Cut0Task3Thread8Act2 (file048), whose assembly is 96% the same as this function's */

struct demo22Cut0Task3Thread8Act8_Mid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread8Act8_Inner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread8Act8_Mid *unk30;
};
struct demo22Cut0Task3Thread8Act8_Top {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act8_Inner *unk2C;
};

s32 demo22Cut0Task3Thread8Act8(s32 arg0, s32 arg1) {
    extern void demo22Dobj11Kind46CFramePrev();
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 8, 0x3C) != 0) {
        demoFrameTimerStop(3, 8);
        return 9;
    }
    ratio = (f32) demoFrameTimerGet(3, 8) / 60.0f;
    temp_v1 = (u32) ((-127.0f * ratio) + 127.0f);
    ((struct demo22Cut0Task3Thread8Act8_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act8_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFramePrev(&gDemoMeshDobjs);
    return 8;
}
