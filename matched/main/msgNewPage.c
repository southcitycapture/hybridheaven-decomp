#include "context.h"

extern void gobjSetMidProc(void *, s32);
extern void msgResetWinLines(void);
extern s32 msgIsTextAnimating(void);
extern void msgBeginLine(u8);
extern u8 D_8008EE81;
extern void msgMain();

void msgNewPage(s32 arg0, s32 arg1) {
    if (msgIsTextAnimating() == 0) {
        msgResetWinLines();
        msgBeginLine(D_8008EE81);
        gobjSetMidProc(arg0, msgMain);
    }
}
