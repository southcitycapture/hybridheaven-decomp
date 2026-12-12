#include "context.h"

s32 demo09Cut0Task3Thread3Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02EDB713) != 0) {
        gDemoMeshDobjs->unkC->unk22 = 0;
        return 6;
    }
    return 5;
}
