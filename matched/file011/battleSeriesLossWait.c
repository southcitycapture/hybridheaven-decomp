#include "common.h"

extern s32 pakSaveMenuUpdate(void);
extern void func_80142570(void);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleSeriesLossExit();

void battleSeriesLossWait(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        func_80142570();
        gobjSetMidProc(arg0, battleSeriesLossExit);
    }
}
