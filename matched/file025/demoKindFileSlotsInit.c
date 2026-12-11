#include "context.h"

typedef struct demoKindFileSlotsInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoKindFileSlotsInit_Struct;

void demoKindFileSlotsInit(s32 arg0, demoKindFileSlotsInit_Struct *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        arg1[i].unk0 = -1;
        arg1[i].unk4 = 0;
        arg1[i].unk8 = 0;
    }
}
