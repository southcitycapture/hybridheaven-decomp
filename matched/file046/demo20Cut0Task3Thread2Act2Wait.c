#include "context.h"
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;

s32 demo20Cut0Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        *(gDemoMeshDobjs->unk8 + 0x22) = 1;
        return 3;
    }
    return 2;
}
