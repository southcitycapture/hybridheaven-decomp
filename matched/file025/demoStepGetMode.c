#include "common.h"

extern s32 gDemoStepTables[];
extern s32 gDemoStep;

s32 demoStepGetMode(s32 arg0, s32 arg1) {
    return ((s32 *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5)))[1];
}
