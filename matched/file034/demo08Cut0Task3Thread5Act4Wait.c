#include "context.h"

extern s32 func_8038D28C(s32 arg0);

s32 demo08Cut0Task3Thread5Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_801C0D04(3, 5);
        func_8038D28C(0x221);
        return 5;
    }
    return 4;
}
