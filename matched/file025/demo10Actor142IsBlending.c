#include "context.h"

extern s32 gDemo10Actor142MotionBlendReq;

s32 demo10Actor142IsBlending(void) {
    return gDemo10Actor142MotionBlendReq != 0;
}
