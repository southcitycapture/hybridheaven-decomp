#include "context.h"

void playerProbeMaskSetIfSaved(s32 arg0) {
    if (*(s32 *)((u8 *)&gGameWork + 0x1E4) != 0) {
        *(s32 *)((u8 *)*(void **)((u8 *)&gGameWork + 0xDC) + 0x54) = arg0;
    }
}
