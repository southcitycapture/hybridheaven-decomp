#include "common.h"


extern s32 __osFaultedThread;

s32 func_80034A70(void) {
    return __osFaultedThread;
}

