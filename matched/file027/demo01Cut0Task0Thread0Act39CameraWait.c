#include "common.h"

extern void demoCamMoveStart(void);

s32 demo01Cut0Task0Thread0Act39CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x018CBA80) != 0) {
        demoCamMoveStart();
        return 0x28;
    }
    return 0x27;
}
