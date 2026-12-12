#include "context.h"

extern s32 gDemo10Actor142MotionSetReq;
extern s32 gDemo10Actor142MotionBlendReq;
extern s32 D_801DBA2C;

s32 demo10Actor142IsMotionEnded(void) {
    if (gDemo10Actor142MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo10Actor142MotionSetReq != 0) {
        return 0;
    }
    return D_801DBA2C;
}
