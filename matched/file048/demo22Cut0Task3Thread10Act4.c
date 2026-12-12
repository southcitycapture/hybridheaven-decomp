#include "context.h"

struct demo22Cut0Task3Thread10Act4_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act4_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act4_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act4_Struct_A {
    u8 pad0[0x3C];
    struct demo22Cut0Task3Thread10Act4_Struct_B *unk3C;
};

s32 demo22Cut0Task3Thread10Act4(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        demoFrameTimerStart(3, 0xD);
        return 5;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk4A = (s8) temp_v1;
    return 4;
}
