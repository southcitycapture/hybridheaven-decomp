#include "context.h"
extern s32 demoSyncDone(void);

s32 demo12Cut0Task0Thread0Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
