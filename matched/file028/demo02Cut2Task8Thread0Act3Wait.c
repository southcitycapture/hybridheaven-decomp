#include "context.h"

extern void func_8038D28C(s32 arg0);

s32 demo02Cut2Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x401640) != 0) {
        func_8038D28C(0x16B);
        return 4;
    }
    return 3;
}
