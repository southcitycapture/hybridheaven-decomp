#include "context.h"

extern void demoCamMoveStart(void);

s32 demo08Cut0Task0Thread0Act25CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        demoCamMoveStart();
        return 0x1A;
    }
    return 0x19;
}
