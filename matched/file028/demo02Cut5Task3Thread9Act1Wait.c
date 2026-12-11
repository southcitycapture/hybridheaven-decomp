#include "common.h"

extern s32 demo02Model729Create(f32, f32, f32, f32, f32, f32, u16);

s32 demo02Cut5Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E00) != 0) {
        demo02Model729Create(0.0f, 30.0f, 15.0f, 0.0f, 0.0f, 0.0f, 10);
        return 2;
    }
    return 1;
}
