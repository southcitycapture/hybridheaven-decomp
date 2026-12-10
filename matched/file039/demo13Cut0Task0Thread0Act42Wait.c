#include "context.h"

extern void func_8038C4D8(s32, s32);

s32 demo13Cut0Task0Thread0Act42Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE04DDF) != 0) {
        func_8038C4D8(2, 1);
        func_8038D28C(0x259);
        return 0x2B;
    }
    return 0x2A;
}
