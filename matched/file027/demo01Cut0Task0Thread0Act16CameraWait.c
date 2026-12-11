#include "common.h"

extern void demoCamMoveStart(void);

s32 demo01Cut0Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAAE5F) != 0) {
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}
