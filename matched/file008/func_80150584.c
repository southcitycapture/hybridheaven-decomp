#include "context.h"

extern u8 D_801BC025;

s32 func_80150584(void) {

    return (D_801BC025 & 1) ? 1 : 0;
}
