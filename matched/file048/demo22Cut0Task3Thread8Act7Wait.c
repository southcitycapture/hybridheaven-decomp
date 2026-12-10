#include "context.h"

extern void func_801C1000(s32, s32);
extern void func_801E685C(void);

s32 demo22Cut0Task3Thread8Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        func_801C1000(3, 8);
        return 8;
    }
    func_801E685C();
    return 7;
}
