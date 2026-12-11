#include "context.h"

typedef struct demoStepSetActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x8];
} demoStepSetActs_Struct;

void demoStepSetActs(s32 arg0, s32 arg1, demoStepSetActs_Struct **arg2) {
    s32 i;
    s32 j;
    s32 *p;

    if (((demoStepIsTargetAct_Struct *)((s32 **)gDemoStepTables[arg0])[arg1])[gDemoStep].value != -1 &&
        ((demoStepIsTargetAct_Struct *)((s32 **)gDemoStepTables[arg0])[arg1])[gDemoStep].lists != NULL) {
        for (i = 0; i < 9; i++) {
            p = ((demoStepIsTargetAct_Struct *)((s32 **)gDemoStepTables[arg0])[arg1])[gDemoStep].lists[i];
            if (p != NULL) {
                for (j = 0; p[j] != -1; j++) {
                    arg2[i][j].unkC = p[j];
                }
            }
        }
    }
}
