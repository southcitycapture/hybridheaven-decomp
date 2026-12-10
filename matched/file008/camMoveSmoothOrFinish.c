#include "context.h"

extern s32 camMoveSmooth(void);
extern void gobjSetMidProc(s32, s32);
extern void camMoveSmoothEnd(s32, s32);

void camMoveSmoothOrFinish(s32 arg0, s32 arg1, s32 arg2) {
    if (camMoveSmooth() != 0) {
        gobjSetMidProc(arg0, arg1);
        return;
    }
    camMoveSmoothEnd(arg0, arg2);
}
