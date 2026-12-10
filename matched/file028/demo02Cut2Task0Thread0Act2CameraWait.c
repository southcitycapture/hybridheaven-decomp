#include "common.h"

void func_8038BED4();

s32 demo02Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        func_8038BED4();
        return 3;
    }
    return 2;
}
