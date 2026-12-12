#include "common.h"

extern s32 contPakReadSave(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 heapMallocClear(s32 size);
extern s32 heapFree(s32);
extern s32 pakBattleSlotUnpack(u8 arg0, s32 arg1);

u8 pakLoadBattleSlot(u8 arg0, u8 arg1, u8 arg2) {
    u8 sp27;
    s32 sp20;
    s32 ret;

    sp20 = heapMallocClear(0xD00);
    ret = contPakReadSave(arg0, 0, ((arg1 * 0xD00) + 0x100) & 0xFFFF, 0xD00, sp20);
    sp27 = ret;
    if (ret == 0) {
        sp27 = pakBattleSlotUnpack(arg2, sp20);
    }
    heapFree(sp20);
    return sp27;
}
