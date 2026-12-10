#include "common.h"

extern void *demoGetTask(s32);

s32 demo19Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    s32 *ptr;

    ptr = demoGetTask(0);
    if (ptr[3] >= 8) {
        return 0x11;
    }
    return 0x10;
}
