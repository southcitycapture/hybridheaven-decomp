#include "context.h"
void func_801C0D04(s32 arg0, s32 arg1);


s32 demo08Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        func_801C0D04(3, 2);
        return 2;
    }
    return 1;
}
