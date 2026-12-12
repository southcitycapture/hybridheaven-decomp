#include "context.h"

s32 demo10Cut0Task3Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03262C37) != 0) {
        demo10EmitterBSetOn(0);
        return 4;
    }
    demo10EmitterBStep();
    return 3;
}
