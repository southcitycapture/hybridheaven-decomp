#include "common.h"

extern s32 func_8038BED4();

s32 demo14Cut0Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDFCBAA) != 0) {
        func_8038BED4();
        return 9;
    }
    return 8;
}
