#include "common.h"

extern void *demoGetTask(s32 arg0);

s32 demo00Cut3Task4Thread0Act16(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 17;
    }
    return 16;
}
