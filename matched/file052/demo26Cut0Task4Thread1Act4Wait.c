#include "common.h"

extern void func_801C1000(s32 arg0, s32 arg1);
extern void func_801E4284(void);

s32 demo26Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAC6CA0) != 0) {
        func_801C1000(4, 1);
        return 5;
    }
    func_801E4284();
    return 4;
}
