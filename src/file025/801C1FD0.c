#include "common.h"

extern s32 gDemoStep;

void demoStepReset(void) {
    gDemoStep = 0;
}



s32 demoStepGetIndex(void) {
    return gDemoStep;
}



void demoStepAdvance(void) {
    gDemoStep += 1;
}

extern s32 gDemoStepTables[];

s32 demoCutHasSteps(s32 arg0, s32 arg1) {
    return ((s32 *)gDemoStepTables[arg0])[arg1] != 0;
}



s32 demoStepGetMode(s32 arg0, s32 arg1) {
    return ((s32 *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5)))[1];
}


long long demoStepGetTime(s32 arg0, s32 arg1) {
    return *(long long *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5) + 0x10);
}



s32 demoStepGetTaskMask(s32 arg0, s32 arg1) {
    return ((s32 *)(((s32 *)gDemoStepTables[arg0])[arg1] + (gDemoStep << 5)))[6];
}


typedef struct demoStepIsTargetAct_Struct {
    s32 **lists;
    s32 value;
    u8 pad[24];
} demoStepIsTargetAct_Struct;

#define demoStepIsTargetAct_Struct demoStepIsTargetAct_Struct__demoStepIsTargetAct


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
#undef DPRINT
#undef demoStepIsTargetAct_Struct


extern s32 demoTaskBit(s32);
extern s32 demoStepHasArrived(s32, s32);

typedef struct demoStepAllArrived_Struct {
    s32 **lists;
    s32 unk4;
    s32 count;
    u8 pad[12];
    s32 mask;
    s32 unk1C;
} demoStepAllArrived_Struct;

#define ENT(a, b) (((demoStepAllArrived_Struct **)gDemoStepTables[a])[b])

s32 demoStepAllArrived(s32 arg0, s32 arg1) {
    demoStepAllArrived_Struct *base;
    demoStepAllArrived_Struct *e;
    s32 *list;
    s32 mask;
    s32 count;
    s32 success;
    s32 group;
    s32 i;

    base = ENT(arg0, arg1);
    count = 0;
    success = 1;
    if (base == NULL) {
        return 0;
    }
    if (base[gDemoStep].lists == NULL) {
        return 0;
    }
    for (group = 0; group != 9; group++) {
        e = &ENT(arg0, arg1)[gDemoStep];
        mask = e->mask;
        list = e->lists[group];
        if (list != NULL && ((demoTaskBit(group) & mask) ? 1 : 0)) {
            i = 0;
            while (list[i] != -1) {
                success &= demoStepHasArrived(group, i);
                count++;
                if (success) {
                } else {
                    return 0;
                }
                i++;
            }
        }
    }
    if (success && count == ENT(arg0, arg1)[gDemoStep].count) {
        return 1;
    }
    return 0;
}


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

