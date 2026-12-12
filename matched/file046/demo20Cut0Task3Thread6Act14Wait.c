#include "context.h"
extern void demoFrameTimerStart(s32, s32);
void demo20Dobj6Spin(void);


s32 demo20Cut0Task3Thread6Act14Wait(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    if (demoTimeElapsed(0) != 0) {
        demoFrameTimerStart(3, 6);
        return 0xF;
    }
    return 0xE;
}
