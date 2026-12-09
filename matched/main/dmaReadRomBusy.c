#include "context.h"

extern void dmaReadRom(u32, void *, s32);
extern u8 gFileLoaderBusy;

void dmaReadRomBusy(u32 a0, void *a1, s32 a2) {
    s32 i = 0x10;

    gFileLoaderBusy = 1;
    dmaReadRom(a0, a1, a2);
    while (i--) {
    }
    gFileLoaderBusy = 0;
}
