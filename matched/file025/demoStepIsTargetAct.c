#include "common.h"
extern s32 gDemoStepTables[];
extern s32 gDemoStep;


#define DPRINT(args) ((void)(args))

typedef struct demoStepIsTargetAct_Struct {
    s32 **lists;
    s32 value;
    u8 pad[24];
} demoStepIsTargetAct_Struct;

s32 demoStepIsTargetAct(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    demoStepIsTargetAct_Struct *base;
    demoStepIsTargetAct_Struct *entry;
    s32 *values;
    s32 *p;

    base = ((demoStepIsTargetAct_Struct **)gDemoStepTables[arg1])[arg2];
    if (base == NULL) {
        return 0;
    }
    entry = (demoStepIsTargetAct_Struct *)((s32)base + (gDemoStep << 5));
    if (entry->lists == NULL) {
        return 0;
    }
    values = entry->lists[arg3];
    if (values != NULL) {
        p = values;
        arg1 = 0;
        while (*p != -1) {
            p++;
            arg1++;
        }
        if (arg4 >= arg1) {
            DPRINT((arg4, arg1));
        }
        if (arg5 == values[arg4]) {
            *arg0 = entry->value;
            return 1;
        }
    }
    return 0;
}
