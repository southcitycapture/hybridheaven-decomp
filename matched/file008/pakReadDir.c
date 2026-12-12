#include "context.h"

extern s32 heapMallocClear(s32 size);
extern s32 heapFree(s32);
extern s32 contPakReadSave(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 pakHeaderParse(s32 a0, s32 a1);

u8 pakReadDir(u8 arg0, s32 arg1) {
    u8 var;
    s32 sp20;
    s32 temp;

    sp20 = heapMallocClear(0x100);
    temp = contPakReadSave(arg0, 0, 0, 0x100, sp20);
    var = temp;
    if (temp == 0) {
        var = pakHeaderParse(arg1, sp20);
    }
    heapFree(sp20);
    return var;
}
