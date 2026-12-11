#include "common.h"

void demoCamMoveStart();

s32 demo02Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}
