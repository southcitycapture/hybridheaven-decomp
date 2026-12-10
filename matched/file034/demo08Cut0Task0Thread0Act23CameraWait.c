#include "context.h"

extern void func_8038BED4(void);

s32 demo08Cut0Task0Thread0Act23CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        func_8038BED4();
        return 0x18;
    }
    return 0x17;
}
