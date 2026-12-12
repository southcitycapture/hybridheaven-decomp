#include "context.h"

typedef struct demo22Cut0Task3Thread6Act3Wait_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread6Act3Wait_StructC;

typedef struct demo22Cut0Task3Thread6Act3Wait_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread6Act3Wait_StructC *unk30;
} demo22Cut0Task3Thread6Act3Wait_StructB;

typedef struct demo22Cut0Task3Thread6Act3Wait_StructA {
    u8 pad0[0x24];
    demo22Cut0Task3Thread6Act3Wait_StructB *unk24;
} demo22Cut0Task3Thread6Act3Wait_StructA;

extern f32 D_801EA5F8;

s32 demo22Cut0Task3Thread6Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016B28BF) != 0) {
        demo22Dobj9BobReset();
        demoFrameTimerStart(3, 6);
        D_801EA5F8 = ((demo22Cut0Task3Thread6Act3Wait_StructA *) gDemoMeshDobjs)->unk24->unk30->unkC;
        return 4;
    }
    demo22Dobj9BrightenSpin();
    return 3;
}
