#include "common.h"

extern void demoCamMoveStart(void);

s32 demo01Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x387520) != 0) {
        demoCamMoveStart();
        return 0x15;
    }
    return 0x14;
}
