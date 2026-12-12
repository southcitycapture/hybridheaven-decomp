#include "context.h"

extern u8 D_801BBD54;

s32 demoFadeFlagIsSet(void) {

    return (D_801BBD54 != 0) ? 1 : 0;
}
