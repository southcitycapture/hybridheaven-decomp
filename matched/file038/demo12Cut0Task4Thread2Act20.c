#include "context.h"
extern s32 demoSyncDone(void);

s32 demo12Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 0x15;
}
