#include "context.h"

struct demo22Cut0Task3Thread11Act1Wait_Obj30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct demo22Cut0Task3Thread11Act1Wait_Obj48 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo22Cut0Task3Thread11Act1Wait_Obj30 *unk30;
};

struct demo22Cut0Task3Thread11Act1Wait_Obj {
    u8 pad0[0x48];
    struct demo22Cut0Task3Thread11Act1Wait_Obj48 *unk48;
};

s32 demo22Cut0Task3Thread11Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02285E3C) != 0) {
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk18 = 0.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk1C = 1.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk20 = 1.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk22 = 1;
        demoFrameTimerStart(3, 0xB);
        demoSoundPlay(0x20B);
        return 2;
    }
    return 1;
}
