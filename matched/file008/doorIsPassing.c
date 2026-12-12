#include "context.h"

extern u8 D_801BC025;

s32 doorIsPassing(void) {

    return (D_801BC025 & 1) ? 1 : 0;
}
