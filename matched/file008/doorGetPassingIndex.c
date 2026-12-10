#include "context.h"

extern s32 func_80150584(void);
extern u16 D_801BBDA0;

s32 doorGetPassingIndex(void) {
    if (func_80150584() != 0) {
        return D_801BBDA0;
    }
    return -1;
}
