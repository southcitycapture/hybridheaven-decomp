#include "context.h"
extern s32 D_801E6C34;
extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        func_801CC470(2, 0x03480063, 0, 0, 2.0f);
        D_801E6C34 = 0;
        return 4;
    }
    return 3;
}
