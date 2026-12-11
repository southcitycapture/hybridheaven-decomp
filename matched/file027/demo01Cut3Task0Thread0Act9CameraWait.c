#include "common.h"

extern s32 demoTimeElapsed(u64);
extern void demoCamMoveStart(void);

s32 demo01Cut3Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        demoCamMoveStart();
        return 0xA;
    }
    return 9;
}
