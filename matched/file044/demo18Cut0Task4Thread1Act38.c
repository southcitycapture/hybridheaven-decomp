#include "context.h"

typedef struct demo18Cut0Task4Thread1Act38_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act38_Struct;

s32 demo18Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act38_Struct *) demoGetTask(7))->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}
