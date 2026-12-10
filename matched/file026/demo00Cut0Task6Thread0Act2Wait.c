#include "context.h"

s32 demo00Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 3;
    }
    return 2;
}
