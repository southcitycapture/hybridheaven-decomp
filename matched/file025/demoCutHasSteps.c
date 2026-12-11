#include "context.h"
extern s32 gDemoStepTables[];

s32 demoCutHasSteps(s32 arg0, s32 arg1) {
    return ((s32 *)gDemoStepTables[arg0])[arg1] != 0;
}
