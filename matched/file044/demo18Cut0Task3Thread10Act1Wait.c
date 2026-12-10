#include "context.h"

extern void func_801C83BC(f32, f32, f32, f32);

s32 demo18Cut0Task3Thread10Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        func_801C83BC(0.0f, 8.0f, 0.0f, 15.0f);
        return 2;
    } else {
        return 1;
    }
}
