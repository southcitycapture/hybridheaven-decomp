#include "context.h"

extern s32 gDemoStep;

s32 demoStepGetTaskMask(s32 arg0, s32 arg1) {
    return ((s32 *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5)))[6];
}
