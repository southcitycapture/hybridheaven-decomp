#include "context.h"

s32 demo08Cut0Task4Thread2Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEE0980) != 0) {
        func_801CC470(2, 0x02A80026, 0, 0x1000, 1.5f);
        D_801E8E98 = 0;
        return 0x1C;
    }
    return 0x1B;
}
