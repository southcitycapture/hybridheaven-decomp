#include "common.h"


struct mainInitWork_Struct {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xDC - 0x9C];
    s32 unkDC;
    u8 padE0[0x1A0 - 0xE0];
    s32 unk1A0;
};

extern void heapMemClear(void *a0, s32 a1);
extern void gobjPauseInit(void);
extern u8 gGfxFrameBufs[];
extern struct mainInitWork_Struct gMainWork;

void mainInitWork(void) {
    heapMemClear(gGfxFrameBufs, 0x24308);
    gMainWork.unk98 = 1;
    gMainWork.unk9A = 2;
    gMainWork.unkDC = -1;
    gMainWork.unk1A0 = -1;
    gobjPauseInit();
}

