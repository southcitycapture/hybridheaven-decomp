/* starting point: func_801E3968 (file039), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo17Cut0Task4Thread1Act72_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act72_Struct;

s32 demo17Cut0Task4Thread1Act72(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act72_Struct *)demoGetTask(7))->unkC < 0x62) || (demoSyncDone() == 0)) {
        return 0x48;
    }
    return 0x49;
}
