#include "common.h"

extern void demoCamMoveStart();

s32 demo06Cut0Task0Thread0Act36CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x25;
    }
    return 0x24;
}
