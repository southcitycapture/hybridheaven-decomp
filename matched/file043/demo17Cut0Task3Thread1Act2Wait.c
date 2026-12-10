#include "common.h"

extern void func_801C0D04(s32 arg0, s32 arg1);
extern void func_8038D28C(s32 arg0);

s32 demo17Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F77F) != 0) {
        func_8038D28C(0x24C);
        func_801C0D04(3, 1);
        return 3;
    }
    return 2;
}
