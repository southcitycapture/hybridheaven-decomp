#include "context.h"

extern void func_801C0D04(s32 arg0, s32 arg1);

s32 demo16Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        func_801C0D04(3, 1);
        return 2;
    }
    return 1;
}
