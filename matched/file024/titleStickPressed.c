#include "context.h"

extern u8 D_80089474[];

u16 titleStickPressed(void) {
    return *(u16 *)(D_80089474 + 0xC);
}
