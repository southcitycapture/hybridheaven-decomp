#include "context.h"

extern void demoCamMoveStart(void);

s32 demo08Cut0Task0Thread0Act23CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoCamMoveStart();
        return 0x18;
    }
    return 0x17;
}
