#include "context.h"
extern f32 D_801EA550;

s32 demo22Cut0Task3Thread6Act5(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 6, 0x13) != 0) {
        demoFrameTimerStop(3, 6);
        demoFrameTimerStart(3, 6);
        D_801EA5F0[1] = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unk8;
        D_801EA5F0[2] = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC;
        return 6;
    }
    ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC = D_801EA5F0[2] + ((f32)demoFrameTimerGet(3, 6) / 19.0f) * (43.9000015f - D_801EA5F0[2]);
    demo22Dobj9BrightenSpin();
    demo22Dobj9Bob();
    return 5;
}
