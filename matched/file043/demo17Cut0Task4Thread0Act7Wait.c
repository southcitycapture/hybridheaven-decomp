#include "context.h"
extern s32 D_801E9720;
s32 demoTimeElapsed(u64 time);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo17Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD72620) != 0) {
        func_801CC470(0, 0x03480066, 0, 0, 4.0f);
        D_801E9720 = 0;
        return 8;
    }
    return 7;
}
