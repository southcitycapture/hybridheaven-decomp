#include "context.h"

extern void func_801D1258(s32 arg0);

s32 demo00Cut2Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        func_801D1258(1);
        return 0xA;
    }
    return 9;
}
