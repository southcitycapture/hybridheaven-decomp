#include "context.h"

extern u8 *D_801BCC90;

void obj070ScriptCbB(void) {
    *(s32 *)(D_801BCC90 + 0x54) = 1;
}
