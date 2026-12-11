#include "common.h"

s32 demo25Actor11DAssembleStep(void);

s32 demo25Cut0Task4Thread3Act7(s32 arg0, s32 arg1) {
    if (demo25Actor11DAssembleStep() != 0) {
        return 0x8;
    }
    return 0x7;
}
