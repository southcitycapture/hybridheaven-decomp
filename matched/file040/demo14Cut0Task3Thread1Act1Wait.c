#include "context.h"

s32 demo14Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x013A54C0) != 0) {
        ((u8 **)gDemoMeshDobjs)[1][0x22] = 1;
        return 2;
    }
    return 1;
}
