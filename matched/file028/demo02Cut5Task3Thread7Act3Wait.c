#include "context.h"

s32 demo02Cut5Task3Thread7Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        ((DObj **)gDemoMeshDobjs)[7]->unk22 = 0;
        return 4;
    }
    return 3;
}
