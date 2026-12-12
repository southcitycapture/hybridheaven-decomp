#include "context.h"
extern struct playerIsReady_StructA gGameWork;

void playerProbeMaskSave(void) {
    u32 base;

    base = (u32) &gGameWork;
    if (*(s32 *) (base + 0x1E4) == 0) {
        *(s32 *) (base + 0x1E4) = *(s32 *) (*(u32 *) (base + 0xDC) + 0x54);
    }
}
