#include "context.h"

s32 demo27Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = (s32 *) demoGetTask(7);
    if ((temp[3] < 0x2C) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
