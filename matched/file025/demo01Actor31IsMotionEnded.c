#include "context.h"

extern s32 gDemo01Actor31MotionSetReq;
extern s32 D_801DB19C;
extern s32 D_801DB1C0;

s32 demo01Actor31IsMotionEnded(void) {
    if (D_801DB19C != 0) {
        return 0;
    }
    if (gDemo01Actor31MotionSetReq != 0) {
        return 0;
    }
    return D_801DB1C0;
}
