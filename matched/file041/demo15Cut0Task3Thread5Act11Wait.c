#include "context.h"

extern void func_801C7B88(void);

s32 demo15Cut0Task3Thread5Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015EF3C0) != 0) {
        func_801C7B88();
        return 0xC;
    }
    return 0xB;
}
