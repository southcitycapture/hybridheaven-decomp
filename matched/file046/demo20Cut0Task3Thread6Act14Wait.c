#include "context.h"
extern void demoFrameTimerStart(s32, s32);
void func_801E51C0(void);


s32 demo20Cut0Task3Thread6Act14Wait(s32 arg0, s32 arg1) {
    func_801E51C0();
    if (demoTimeElapsed(0) != 0) {
        demoFrameTimerStart(3, 6);
        return 0xF;
    }
    return 0xE;
}
