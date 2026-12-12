#include "context.h"

extern void **gDemoMeshDobjs;

s32 demo14Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x013A54C0) != 0) {
        ((u8 *)*gDemoMeshDobjs)[0x22] = 1;
        return 3;
    }
    return 2;
}
