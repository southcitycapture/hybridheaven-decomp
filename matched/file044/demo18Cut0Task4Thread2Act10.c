#include "context.h"

s32 demo18Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 7) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
