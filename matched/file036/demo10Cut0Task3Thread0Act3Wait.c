#include "context.h"

extern void demo10Part0TexBlinkStep();
extern void demo10EmitterAStep();

s32 demo10Cut0Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2D9E0F7) != 0) {
        demo10EmitterASetOn(1);
    }
    demo10Part0TexBlinkStep();
    demo10EmitterAStep();
    return 3;
}
