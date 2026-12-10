#include "common.h"

extern void *demoGetTask(s32 arg0);

s32 demo04Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 23;
    }
    return 22;
}
