#include "context.h"

s32 demo07Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x28) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
