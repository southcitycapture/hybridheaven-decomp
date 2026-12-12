#include "context.h"

struct demo22Cut0Task3Thread9Act1Wait_Ptr {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread5Act4_Q *unk30;
};

s32 demo22Cut0Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02191BFC) != 0) {
        demoFrameTimerStart(3, 9);
        ((struct demo22Cut0Task3Thread9Act1Wait_Ptr *)gDemoMeshDobjs)->unk30->unk22 = 1;
        return 2;
    }
    return 1;
}
