#include "context.h"
extern void demoCamMoveStart(void);
extern s32 demoTimeElapsed(u64);

s32 demo05Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
