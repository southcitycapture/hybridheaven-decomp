#include "common.h"

extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        func_801CC470(2, 0x01B80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
