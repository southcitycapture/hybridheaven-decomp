#include "context.h"

s32 demo00Cut2Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        func_8038D2B0(0x62C);
        func_8038D2B0(0x62D);
        return 0xC;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A3);
    }
    if ((func_801D1220(0x01B8000E, 0xE) != 0) || (func_801D1220(0x01B8000E, 0x1E) != 0)) {
        func_8038D28C(0x6A1);
    }
    return 0xB;
}
