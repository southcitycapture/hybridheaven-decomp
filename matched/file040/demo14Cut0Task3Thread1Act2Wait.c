#include "context.h"
extern void func_8038D28C(s32 a0);

s32 demo14Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x014EAD16) != 0) {
        func_8038D28C(0x242);
        func_801C0D04(3, 1);
        return 3;
    }
    return 2;
}
