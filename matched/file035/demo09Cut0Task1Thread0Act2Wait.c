#include "context.h"

extern s32 D_801E8418;
void func_801E375C(void);

s32 demo09Cut0Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1ACC59E) != 0) {
        D_801E8418 = 1;
        return 3;
    }
    func_801E375C();
    return 2;
}
