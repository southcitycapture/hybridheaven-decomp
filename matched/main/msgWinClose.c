#include "context.h"

extern s32 msgIsTextAnimating(void);
extern void msgResetWinLines(void);
extern void gobjSetMidProc(void *, s32);
extern void msgWinFadeOut();
extern u16 D_8008EBC2;

void msgWinClose(s32 arg0, s32 arg1) {
    if ((s32) D_8008EBC2 < 8) {
        if (msgIsTextAnimating() == 0) {
            msgResetWinLines();
            gobjSetMidProc(arg0, msgWinFadeOut);
        }
    } else {
        gobjSetMidProc(arg0, msgWinFadeOut);
    }
}
