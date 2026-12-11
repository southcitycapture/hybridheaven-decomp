#include "context.h"

extern void demo15Model1095Remove(void);

s32 demo15Cut0Task3Thread5Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015EF3C0) != 0) {
        demo15Model1095Remove();
        return 0xC;
    }
    return 0xB;
}
