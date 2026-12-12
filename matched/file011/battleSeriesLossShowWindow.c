#include "context.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *obj, void *fn);
extern void pakScreenClear(void);
void battleSeriesLossWait(s32 arg0, s32 arg1);

extern void pakSaveMenuInit(void);
extern void winSet(u8, u8 *, ...);
extern u8 D_8023E8E0[];

void battleSeriesLossShowWindow(s32 arg0, s32 arg1) {
    pakScreenClear();
    pakSaveMenuInit();
    winSet(8, D_8023E8E0, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    gGameWork[0] = 1;
    gobjSetMidProc(arg0, battleSeriesLossWait);
}
