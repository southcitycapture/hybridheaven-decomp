#include "context.h"

extern s32 func_801D1AC0();
s32 demo00Cut2Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C40200) != 0) {
        func_8038D28C(0x69A);
        return 8;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A3);
    }
    return 7;
}
