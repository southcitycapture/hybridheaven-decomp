#include "context.h"

s32 demo25Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    s32 temp_v1;

    if ((((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    if (D_801E732C == 0x12) {
        demoSoundPlay(0x677);
    }
    temp_v1 = D_801E732C;
    D_801E732C = temp_v1 + 1;
    return 0xA;
}
