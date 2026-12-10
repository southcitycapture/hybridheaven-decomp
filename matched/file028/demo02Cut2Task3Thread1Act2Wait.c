#include "context.h"

extern void func_801C0D04(s32, s32);

s32 demo02Cut2Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x401640) != 0) {
        func_801C0D04(3, 1);
        return 3;
    }
    return 2;
}
