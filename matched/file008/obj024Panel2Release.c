#include "context.h"

extern void obj024Panel2Wait();

void obj024Panel2Release(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&D_801BBBF0 + 0x194) = 2;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x18E) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj024Panel2Wait);
    }
}
