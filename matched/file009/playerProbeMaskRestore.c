#include "context.h"
extern struct playerIsReady_StructA gGameWork;

extern void playerProbeSetPoints(void *, s32);

void playerProbeMaskRestore(void) {
    s32 val;

    val = *(s32 *) ((u8 *) &gGameWork + 0x1E4);
    if (val != 0) {
        *(s32 *) (*(u8 **) ((u8 *) &gGameWork + 0xDC) + 0x54) = val;
        playerProbeSetPoints(*(void **) ((u8 *) &gGameWork + 0xDC), 0);
        *(s32 *) ((u8 *) &gGameWork + 0x1E4) = 0;
    }
}
