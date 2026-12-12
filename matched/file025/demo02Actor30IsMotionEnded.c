#include "context.h"

extern s32 gDemo02Actor30MotionSetReq;
extern s32 D_801DB5AC;
extern s32 D_801DB5B4;

s32 demo02Actor30IsMotionEnded(void) {
    if (D_801DB5AC != 0) {
        return 0;
    }
    if (gDemo02Actor30MotionSetReq != 0) {
        return 0;
    }
    return D_801DB5B4;
}
