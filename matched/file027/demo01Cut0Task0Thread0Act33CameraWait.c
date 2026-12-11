#include "common.h"

extern void demoCamMoveStart(void);

s32 demo01Cut0Task0Thread0Act33CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x22;
    }
    return 0x21;
}
