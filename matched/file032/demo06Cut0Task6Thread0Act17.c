#include "common.h"

extern s32 func_8038C9D8();

s32 demo06Cut0Task6Thread0Act17(s32 arg0, s32 arg1) {
    if (func_8038C9D8() != 0) {
        return 0x11;
    }
    return 0x12;
}
