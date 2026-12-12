#include "context.h"

extern s32 gDemo25Actor11DMotionSetReq;
extern s32 gDemo25Actor11DMotionBlendReq;
extern s32 D_801DBADC;

s32 demo25Actor11DIsMotionEnded(void) {
    if (gDemo25Actor11DMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo25Actor11DMotionSetReq != 0) {
        return 0;
    }
    return D_801DBADC;
}
