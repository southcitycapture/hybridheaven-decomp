#include "context.h"
extern u8 D_80089474[];
s32 titlePadPressed(void) {
    return *(u16 *)(D_80089474 + 4);
}
