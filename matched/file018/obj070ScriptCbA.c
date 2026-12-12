#include "context.h"

void obj070ScriptCbA(void) {
    *(s16 *)((u8 *)*(s32 *)((u8 *)&D_801BBBF0 + 0x1100) + 0x90) = 1;
    *(s32 *)((u8 *)*(s32 *)((u8 *)&D_801BBBF0 + 0x10A0) + 0x54) = 0;
}
