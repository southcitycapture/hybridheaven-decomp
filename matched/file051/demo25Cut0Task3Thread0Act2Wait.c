#include "common.h"

extern void func_801C1000(s32, s32);
extern s32 func_8038D28C(s32);

s32 demo25Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        func_8038D28C(0x200);
        func_801C1000(3, 0);
        return 3;
    }
    return 2;
}
