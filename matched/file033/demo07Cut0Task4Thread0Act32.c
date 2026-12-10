#include "common.h"

extern s32 func_801CE284();

s32 demo07Cut0Task4Thread0Act32(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        return 0x21;
    }
    return 0x20;
}
