#include "context.h"

extern void func_8038D28C(s32);

s32 demo09Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        func_8038D28C(0x216);
        func_8038BE98(4.0f);
        func_8038BED4();
        return 4;
    }
    return 3;
}
