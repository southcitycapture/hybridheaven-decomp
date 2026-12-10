#include "context.h"
extern s32 demoSyncDone(void);

s32 demo12Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 0xD;
}
