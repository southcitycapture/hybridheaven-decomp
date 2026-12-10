#include "common.h"

extern void *demoGetTask();

s32 demo18Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(4))[0xF] >= 0x26) {
        return 0xF;
    }
    return 0xE;
}
