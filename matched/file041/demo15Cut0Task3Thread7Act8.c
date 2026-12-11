#include "common.h"

extern void *demoGetTask(s32);
extern void demo15Sprite733LoopSetEnd(s32);

s32 demo15Cut0Task3Thread7Act8(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(6))[3] >= 7) {
        demo15Sprite733LoopSetEnd(1);
        return 9;
    }
    return 8;
}
