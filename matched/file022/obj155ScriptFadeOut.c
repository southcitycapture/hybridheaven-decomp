#include "context.h"

extern void sndPlay2(s32 arg0);
extern s32 D_801BCCF0;

extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);
void obj155ScriptFadeOut(void) {
    sndPlay2(7);
    fadeStart(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}
