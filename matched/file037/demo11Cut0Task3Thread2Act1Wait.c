#include "common.h"

void demoTimerStart(s32 a, s32 b);
void demoSoundPlay(s32 a);
extern void *gDemoMeshDobjs;
extern f32 D_801E69B0;

s32 demo11Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11EDD81) != 0) {
        demoSoundPlay(0x24B);
        demoTimerStart(3, 2);
        D_801E69B0 = ((DObj **)gDemoMeshDobjs)[2]->sdata->y;
        return 2;
    }
    return 1;
}
