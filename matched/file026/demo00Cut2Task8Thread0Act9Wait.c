#include "context.h"

extern s32 func_801D1AC0();
s32 demo00Cut2Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        func_8038D2B0(0x629);
        func_8038D2B0(0x62A);
        func_8038D2B0(0x62B);
        return 0xA;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A2);
    }
    return 9;
}
