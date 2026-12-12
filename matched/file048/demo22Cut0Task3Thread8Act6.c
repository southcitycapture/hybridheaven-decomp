#include "context.h"

struct demo22Cut0Task3Thread8Act6_Struct_B {
    u8 pad0[0x30];
    u8 *unk30;
};
struct demo22Cut0Task3Thread8Act6_Struct_A {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act6_Struct_B *unk2C;
};
struct demo22Cut0Task3Thread8Act6_Struct_C {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x4F - 0x4C];
    s8 unk4F;
};

s32 demo22Cut0Task3Thread8Act6(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 q;

    if (demoFrameTimerElapsed(3, 8, 0x1E) != 0) {
        demoFrameTimerStop(3, 8);
        return 7;
    }
    q = (f32) demoFrameTimerGet(3, 8) / 30.0f;
    temp_v1 = (u32) (127.0f * q);
    ((struct demo22Cut0Task3Thread8Act6_Struct_C *) ((struct demo22Cut0Task3Thread8Act6_Struct_A *) gDemoMeshDobjs)->unk2C->unk30)->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act6_Struct_C *) ((struct demo22Cut0Task3Thread8Act6_Struct_A *) gDemoMeshDobjs)->unk2C->unk30)->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFramePrev();
    return 6;
}
