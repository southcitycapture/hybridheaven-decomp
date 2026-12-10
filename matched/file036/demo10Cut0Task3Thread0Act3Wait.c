#include "context.h"

extern void func_801E34D4();
extern void func_801E35DC();

s32 demo10Cut0Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2D9E0F7) != 0) {
        func_801E3660(1);
    }
    func_801E34D4();
    func_801E35DC();
    return 3;
}
