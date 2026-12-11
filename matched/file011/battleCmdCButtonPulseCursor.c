#include "context.h"

extern s32 dobjPulseColors(s32, s32, s32, u8, s32, s32, s32);

void battleCmdCButtonPulseCursor(void) {
    if (*(s32 *) &D_80240880 != 0) {
        dobjPulseColors(*(s32 *) &D_80240880, 0x100, 4, D_80240880.unk19, (s32) D_80240880.unk18, 0, 0);
    }
}
