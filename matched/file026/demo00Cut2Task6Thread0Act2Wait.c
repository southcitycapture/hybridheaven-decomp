#include "context.h"

s32 demo00Cut2Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x758231A) != 0) {
        if (D_801BBD54 != 0) {
            return 2;
        } else {
            D_80089354 = 0;
            D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
            return 3;
        }
    }
    return 2;
}
