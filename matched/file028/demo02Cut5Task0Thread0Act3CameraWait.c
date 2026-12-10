#include "common.h"

extern void func_8038BED4();

s32 demo02Cut5Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 0x4;
    }
    return 0x3;
}
