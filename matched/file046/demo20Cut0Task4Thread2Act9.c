#include "common.h"

s32 demo02Actor2F148IsFadeDone(void);

s32 demo20Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsFadeDone() != 0) {
        return 0xA;
    }
    return 0x9;
}
