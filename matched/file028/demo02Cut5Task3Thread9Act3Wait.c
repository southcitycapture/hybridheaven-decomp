#include "context.h"

s32 demo02Cut5Task3Thread9Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        demo02Model729Create(0.0f, 30.0f, 6.0f, 0.0f, 0.0f, 9.0f, 0xA);
        return 4;
    }
    return 3;
}
