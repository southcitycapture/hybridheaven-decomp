#include "context.h"

extern u8 func_801CE330[];

s32 demo03Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        demo03Strip1122Create(1, func_801CE330 + 0x64, func_801CE330 + 0x70, func_801CE330 + 0x7C, func_801CE330 + 0x88, 0.0f, 1.0f, 0.0f, 0.0f);
        return 5;
    }
    return 4;
}
