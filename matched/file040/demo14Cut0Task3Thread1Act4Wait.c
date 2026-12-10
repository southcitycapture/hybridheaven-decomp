#include "context.h"

extern void func_8038D28C(s32 a0);

s32 demo14Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1F7080BULL) != 0) {
        func_8038D28C(0x245);
        func_801C0D04(3, 1);
        return 5;
    }
    return 4;
}
