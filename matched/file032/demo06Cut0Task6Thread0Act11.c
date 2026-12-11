#include "context.h"

s32 demoFadeBoardIsBusy();
s32 func_8038C9D8();

s32 demo06Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (func_8038C9D8() != 0) {
        return 0xB;
    }
    if (demoFadeBoardIsBusy() != 0) {
        return 0xB;
    }
    return 0xC;
}
