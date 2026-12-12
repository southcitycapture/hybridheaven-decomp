#include "context.h"

struct demo27Cut0Task3Thread1Act2_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo27Cut0Task3Thread1Act2_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread1Act2_Struct2 *unk30;
};
struct demo27Cut0Task3Thread1Act2_Struct0 {
    u8 pad0[0x20];
    struct demo27Cut0Task3Thread1Act2_Struct1 *unk20;
};

s32 demo27Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    f32 q;

    q = (f32)(u32)demoFrameTimerGet(3, 1) / 240.0f;
    ((struct demo27Cut0Task3Thread1Act2_Struct0 *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)(255.0f * q);
    if (demoFrameTimerElapsed(3, 1, 0xF0) != 0) {
        demoFrameTimerStop(3, 1);
        return 3;
    }
    return 2;
}
