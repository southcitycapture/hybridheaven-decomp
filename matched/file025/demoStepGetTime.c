#include "context.h"

long long demoStepGetTime(s32 arg0, s32 arg1) {
    return *(long long *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5) + 0x10);
}
