#include "common.h"

extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(s32);
extern void resClearTable(void);
extern void heapInit(void *, s32);
extern void sndPlay2(s32);
extern u8 gPakMenuDesc[];
extern u8 gFrameBuffers[];
extern u8 func_801BF1A0[];

void pakMenuInit(s32 arg0, s32 arg1) {
    sndPlay2(1);
    heapInit(func_801BF1A0, gFrameBuffers - func_801BF1A0);
    resClearTable();
    initobj(0x64, 0x12C, 0x190, 0xC8, 0x12C);
    gobjCreate(gPakMenuDesc);
}
