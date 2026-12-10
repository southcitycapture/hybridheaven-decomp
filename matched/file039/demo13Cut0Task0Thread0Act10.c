#include "context.h"

s32 demo13Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x7) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
