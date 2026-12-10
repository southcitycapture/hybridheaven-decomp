#include "context.h"

extern void func_801C7F40(void);

s32 demo14Cut0Task3Thread7Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01AABCCB) != 0) {
        func_801C4028(1, -47.0f, 59.0f, 10.0f, 0x10E, 0, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C7F40();
        return 0xC;
    }
    return 0xB;
}
