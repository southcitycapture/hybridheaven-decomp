#include "context.h"

extern void func_801C84E0(void);

s32 demo27Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13D61F) != 0) {
        func_801C84E0();
        return 2;
    }
    return 1;
}
