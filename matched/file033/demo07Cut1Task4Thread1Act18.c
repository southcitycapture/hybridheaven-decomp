#include "common.h"

typedef struct demo07Cut1Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act18_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo07Cut1Task4Thread1Act18(s32 arg0, s32 arg1) {
    demo07Cut1Task4Thread1Act18_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
