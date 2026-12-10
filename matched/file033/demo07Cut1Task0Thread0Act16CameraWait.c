#include "common.h"

extern void func_8038BED4();
extern void func_8038D28C();

s32 demo07Cut1Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x280);
        func_8038BED4();
        return 0x11;
    }
    return 0x10;
}
