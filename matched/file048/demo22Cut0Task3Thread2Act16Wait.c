#include "context.h"

extern void func_801C1000(s32, s32);
extern s32 func_8038D28C(s32 a);

s32 demo22Cut0Task3Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_801C1000(3, 2);
        func_8038D28C(0x20C);
        return 0x11;
    }
    return 0x10;
}
