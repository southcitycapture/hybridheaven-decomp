#include "context.h"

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
