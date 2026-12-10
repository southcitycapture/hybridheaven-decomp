#include "context.h"

extern void func_801D3750(s32);
extern void func_801D3788(f32, f32, f32);

s32 demo25Cut0Task4Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        func_801D3750(0);
        func_801D3788(0.0f, 0.0f, 95.0f);
        return 0xD;
    }
    return 0xC;
}
