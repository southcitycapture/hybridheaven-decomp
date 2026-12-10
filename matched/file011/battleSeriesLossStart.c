#include "context.h"

extern s32 gobjCreateChild();
extern u8 D_80044090[];
extern void battleSeriesLossShowWindow(s32 arg0, s32 arg1);

void battleSeriesLossStart(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, D_80044090);
    gobjSetMidProc(arg0, battleSeriesLossShowWindow);
}
