#include "context.h"
extern s32 demoSyncDone(void);

s32 demo12Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 0x10;
}
