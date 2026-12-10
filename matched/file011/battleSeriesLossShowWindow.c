#include "context.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *obj, void *fn);
extern void func_80142570(void);
void battleSeriesLossWait(s32 arg0, s32 arg1);

extern void pakSaveMenuInit(void);
extern void func_8001A804(u8, u8 *, ...);
extern u8 D_8023E8E0[];

void battleSeriesLossShowWindow(s32 arg0, s32 arg1) {
    func_80142570();
    pakSaveMenuInit();
    func_8001A804(8, D_8023E8E0, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    D_801BBBF0[0] = 1;
    gobjSetMidProc(arg0, battleSeriesLossWait);
}
