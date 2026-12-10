#include "common.h"

s32 camMoveSmooth(void);
extern void camMoveSmoothEnd(s32, s32);

/* GGA: frmMove */
void frmMove(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camMoveSmoothEnd(arg0, arg1);
    }
}
