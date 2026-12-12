#include "context.h"

extern s32 gobjCreateChild();
extern u8 gMsgDesc[];
extern void battleSeriesLossShowWindow(s32 arg0, s32 arg1);

void battleSeriesLossStart(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, gMsgDesc);
    gobjSetMidProc(arg0, battleSeriesLossShowWindow);
}
