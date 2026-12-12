#include "context.h"

extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;

s32 demo09Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x022E78BE) != 0) {
        ((DObj **)gDemoMeshDobjs)[3]->unk22 = 0;
        return 2;
    }
    return 1;
}
