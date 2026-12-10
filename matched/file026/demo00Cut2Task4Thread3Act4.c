#include "common.h"

extern void *demoGetTask(s32 arg0);

s32 demo00Cut2Task4Thread3Act4(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 5;
    }
    return 4;
}
