#include "context.h"

extern void obj024SignWait();

void obj024SignRelease(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&D_801BBBF0 + 0x194) = 2;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x18E) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj024SignWait);
    }
}
