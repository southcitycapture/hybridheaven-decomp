#include "context.h"

extern void demoCamMoveStart();

s32 demo06Cut0Task0Thread0Act40CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        demoCamMoveStart();
        return 0x29;
    }
    return 0x28;
}
