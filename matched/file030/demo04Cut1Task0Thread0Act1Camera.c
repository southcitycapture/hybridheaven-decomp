#include "context.h"
extern s16 D_80089354;
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32, s32);
extern void demoCamMoveStart(void);

s32 demo04Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(0, 0, 1.0f) != 0) {
        demoTimerStop(0, 0);
        D_80089354 = 0;
        demoCamMoveStart();
        return 2;
    }
    return 1;
}
