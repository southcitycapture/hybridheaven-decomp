#include "common.h"

typedef struct demo25Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task0Thread0Act12_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo25Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo25Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 9 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
