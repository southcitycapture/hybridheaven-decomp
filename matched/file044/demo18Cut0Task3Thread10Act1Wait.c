#include "context.h"

extern void demo18Sprite882Spawn(f32, f32, f32, f32);

s32 demo18Cut0Task3Thread10Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demo18Sprite882Spawn(0.0f, 8.0f, 0.0f, 15.0f);
        return 2;
    } else {
        return 1;
    }
}
