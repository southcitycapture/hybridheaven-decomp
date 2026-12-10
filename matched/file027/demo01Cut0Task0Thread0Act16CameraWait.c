#include "common.h"

extern void func_8038BED4(void);

s32 demo01Cut0Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAAE5F) != 0) {
        func_8038BED4();
        return 0x11;
    }
    return 0x10;
}
