#include "common.h"

s32 demo02Actor2F148IsFadeDone(void);

s32 demo20Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsFadeDone() != 0) {
        return 0x2D;
    }
    return 0x2C;
}
