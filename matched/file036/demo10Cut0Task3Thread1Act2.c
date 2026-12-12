#include "context.h"
extern void demo10EmitterBStep(void);

s32 demo10Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demo10EmitterBStep();
    return 0x3;
}
