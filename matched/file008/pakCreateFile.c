#include "common.h"


s32 contPakFindSave(u8, s32, u8 *);
u8 contPakCreateSave(u8, s32, s32);
extern s32 contPakDeleteEntry(u8, u8);
u8 contPakWriteSave(u8, s32, s32, s32, s32);
s32 heapMallocClear(s32);
extern s32 heapFree(s32);
void pakHeaderInitBlank(s32);

u8 pakCreateFile(u8 arg0) {
    s32 initialResult;
    u8 sp2B;
    u8 sp2A;
    s32 sp24;

    initialResult = contPakCreateSave(arg0, 0, 0x3500);
    sp2B = initialResult;
    if ((initialResult == 0) || (initialResult == 0xC)) {
        sp24 = heapMallocClear(0x100);
        pakHeaderInitBlank(sp24);
        sp2B = contPakWriteSave(arg0, 0, 0, 0x100, sp24);
        if ((sp2B != 0) && (contPakFindSave(arg0, 0, &sp2A) == 0)) {
            contPakDeleteEntry(arg0, sp2A);
        }
        heapFree(sp24);
    }
    return sp2B;
}
