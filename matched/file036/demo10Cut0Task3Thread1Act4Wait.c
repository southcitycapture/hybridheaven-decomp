#include "context.h"

extern void demo10EmitterBSetParams(f32, f32, f32, f32, f32, f32);
extern void demo10EmitterBStep(void);
extern void demo10EmitterBSetOn(s32);

s32 demo10Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CE04F7) != 0) {
        demo10EmitterBSetParams(45.5f, 16.0f, 42.0f, 46.5f, 16.5f, 42.0f);
        demo10EmitterBSetOn(1);
        return 5;
    }
    demo10EmitterBStep();
    return 4;
}
