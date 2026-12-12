#include "context.h"

extern s32 gDemo00Actor2BMotionSetReq;
extern s32 D_801DB168;
extern s32 D_801DB16C;

s32 demo00Actor2BIsMotionEnded(void) {
    if (D_801DB168 != 0) {
        return 0;
    }
    if (gDemo00Actor2BMotionSetReq != 0) {
        return 0;
    }
    return D_801DB16C;
}
