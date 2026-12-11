#include "context.h"

extern void demoCamMoveStart(void);
s32 demo08Cut0Task0Thread0Act21CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        demoCamSetEye((-65.8f), (-457.5f), 281.4f);
        D_8038BD88((-50.8f), (-459.2f), 295.2f);
        demoCamMoveStart();
        return 0x16;
    }
    return 0x15;
}
