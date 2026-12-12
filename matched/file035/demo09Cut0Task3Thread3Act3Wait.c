#include "context.h"

s32 demo09Cut0Task3Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C60AD4) != 0) {
        gDemoMeshDobjs->unkC->unk22 = 0;
        return 4;
    }
    return 3;
}
