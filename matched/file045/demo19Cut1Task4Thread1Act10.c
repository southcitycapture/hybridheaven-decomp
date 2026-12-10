#include "context.h"

s32 demo19Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x29) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
