#include "common.h"

extern s32 demo02Model729Create(f32, f32, f32, f32, f32, f32, u16);

s32 demo02Cut5Task3Thread9Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9402A0) != 0) {
        demo02Model729Create(2.0f, 33.0f, 6.0f, 43.0f, 77.0f, 43.0f, 0xA);
        return 6;
    }
    return 5;
}
