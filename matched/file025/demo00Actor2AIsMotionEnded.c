#include "context.h"

extern s32 gDemo00Actor2AMotionSetReq;
extern s32 D_801DB148;
extern s32 D_801DB14C;

s32 demo00Actor2AIsMotionEnded(void) {
    if (D_801DB148 != 0) {
        return 0;
    }
    if (gDemo00Actor2AMotionSetReq != 0) {
        return 0;
    }
    return D_801DB14C;
}
