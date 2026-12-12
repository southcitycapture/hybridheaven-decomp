#include "context.h"

s32 demo09Cut0Task3Thread3Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031F0D48) != 0) {
        gDemoMeshDobjs->unkC->unk22 = 0;
        return 7;
    }
    return 6;
}
