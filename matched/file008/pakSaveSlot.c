#include "context.h"

extern void pakSlotPack(s32 a0);

u8 pakSaveSlot(u8 arg0, u8 arg1) {
    u8 sp27;
    s32 sp20;
    u8 temp_v0;

    sp20 = heapMallocClear(0xD00);
    pakSlotPack(sp20);
    temp_v0 = contPakWriteSave(arg0, 0, ((arg1 * 0xD00) + 0x100) & 0xFFFF, 0xD00, sp20);
    sp27 = temp_v0;
    heapFree(sp20);
    return sp27;
}
