#include "common.h"
#include "known.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
extern void func_801D58D0(s32);

s32 demo07Cut0Task4Thread2Act54Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        func_801D58D0(1);
        func_801CC4D8(2, 0x03200048, 0, 0, 15.0f);
        return 0x37;
    }
    return 0x36;
}
