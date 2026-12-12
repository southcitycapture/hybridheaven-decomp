#include "context.h"

extern f32 D_8023FA30;
extern f32 D_8023FA34;

void battleFighterSineUpdate(u8 *arg0) {
    if (arg0 == gGameWork + 0x44C) {
        arg0[0x2D] = (s32) (mathSinTbl13(*(s16 *) (gGameWork + 0x30)) * 295.0f);
        return;
    }
    arg0[0x2D] = (s32) (mathSinTbl13((s16) (*(u16 *) (gGameWork + 0x30) + 0x1000)) * 295.0f);
}
