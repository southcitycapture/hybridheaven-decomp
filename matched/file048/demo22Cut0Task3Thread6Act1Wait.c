#include "context.h"

extern f32 D_801EA54C;

struct demo22Cut0Task3Thread6Act1Wait_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo22Cut0Task3Thread6Act1Wait_Obj24 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo22Cut0Task3Thread6Act1Wait_Obj30 *unk30;
};

struct demo22Cut0Task3Thread6Act1Wait_Top {
    u8 pad0[0x24];
    struct demo22Cut0Task3Thread6Act1Wait_Obj24 *unk24;
};

s32 demo22Cut0Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x15BE67F) != 0) {
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unk4 = 0.0f;
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unk8 = 13.0f;
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unkC = 46.7000008f;
        func_801E5BF8();
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 6);
        return 2;
    }
    return 1;
}
