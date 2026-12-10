#include "context.h"

extern s32 func_801E5690(void);

s32 demo22Cut0Task3Thread5Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        func_801C1000(3, 5);
        return 6;
    }
    func_801E5690();
    return 5;
}
