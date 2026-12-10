#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut1Task7Thread0Act127Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x80;
    }
    return 0x7F;
}
