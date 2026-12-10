#include "common.h"

extern void func_8038BED4();

s32 demo03Cut0Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 0xC;
    }
    return 0xB;
}
