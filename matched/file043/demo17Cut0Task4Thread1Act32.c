/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */
#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo17Cut0Task4Thread1Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act32_Struct;

s32 demo17Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act32_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
