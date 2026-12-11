#include "common.h"


extern s32 fileLoadAtHeapTop();
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(s32);
extern void resClearTable(void);
extern s32 resAllocTop(s32);
extern void heapInit(void *, s32);
extern void func_80020744(s32);
extern void gameSetFrameInterval(s32);
extern u8 D_8038DC70[];
extern u8 D_8038DC84[];
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void bootStartLogo(s32 arg0, s32 arg1) {
    func_80020744(1);
    heapInit(func_801BF1A0, D_8038F800 - func_801BF1A0);
    resClearTable();
    initobj(0xA, 0x14, 0x14, 0x14, 0x14);
    resAllocTop(0xC000);
    fileLoadAtHeapTop(0x37);
    gobjCreate(D_8038DC84);
    gobjCreate(D_8038DC70);
    gameSetFrameInterval(-1);
}

