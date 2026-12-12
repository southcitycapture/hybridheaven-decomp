#include "context.h"

extern u8 gGameWork[];

s32 msgChoiceMatches(void) {
    if (*(u16 *)(gGameWork + 0x354) == *(u16 *)(gGameWork + 0x352)) {
        return 1;
    }
    return 0;
}
