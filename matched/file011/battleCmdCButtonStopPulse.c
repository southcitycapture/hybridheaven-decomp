#include "context.h"

extern void dobjSetPaletteColors(s32, u8, s32);

void battleCmdCButtonStopPulse(void) {
    if (*(s32 *)&D_80240880 != 0) {
        dobjSetPaletteColors(*(s32 *)&D_80240880, D_80240880.unk18, 1);
    }
}
