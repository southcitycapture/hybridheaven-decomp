/* starting point: func_801E22B0 (file030), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo13Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act11_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo13Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demo13Cut0Task4Thread1Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x12 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
