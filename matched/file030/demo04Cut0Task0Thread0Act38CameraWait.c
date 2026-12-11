#include "common.h"
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);

extern void demoCamMoveStart(void);

s32 demo04Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x27;
    }
    return 0x26;
}
