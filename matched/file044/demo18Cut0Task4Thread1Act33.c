/* starting point: func_801E60E0 (file043), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo18Cut0Task4Thread1Act33_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act33_Struct;

s32 demo18Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act33_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}
