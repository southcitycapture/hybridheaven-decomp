#include "context.h"

s32 demo06Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
