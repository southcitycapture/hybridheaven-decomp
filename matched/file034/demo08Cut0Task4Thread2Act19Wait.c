#include "common.h"

extern s32 func_801C1000(s32, s32);
extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo08Cut0Task4Thread2Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        func_801CC470(2, 0x02A80024, 0, 0x1000, 5.0f);
        func_801C1000(4, 2);
        return 0x14;
    }
    return 0x13;
}
