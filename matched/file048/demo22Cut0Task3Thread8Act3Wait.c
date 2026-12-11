#include "context.h"

extern void func_801E67C8(void);

s32 demo22Cut0Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015BE67F) != 0) {
        demoFrameTimerStart(3, 8);
        return 4;
    }
    func_801E67C8();
    return 3;
}
